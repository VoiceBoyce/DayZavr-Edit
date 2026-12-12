// Команда /rift в окне INT_GlobalChat: не отправлять её в чат, окно закрыть, редактор переключит VB_RiftChatCmd.
// С 2026-12-08 поле ввода чата многострочное: текст только через InputText() / SetInputText().
// Остальной текст чат обрабатывает сам.

modded class INT_GC_ChatMenu
{
	override protected void Submit()
	{
		if (m_Win && m_Win.m_Edit && VB_RiftChatCmd.VB_Take(m_Win.InputText()))
		{
			m_Win.SetInputText("");
			s_Draft = "";
			m_Recall = -1;
			UpdateCounter();
			RequestClose();
			return;
		}
		super.Submit();
	}
}
