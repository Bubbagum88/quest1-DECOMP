package X;

import android.database.SQLException;

/* renamed from: X.1lM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34871lM implements InterfaceC35051le {
    @Override // X.InterfaceC35051le
    public final void AG5(InterfaceC33241iM interfaceC33241iM) throws SQLException {
        C12060fs.A0P(interfaceC33241iM, 0);
        ((C33361iY) interfaceC33241iM).A00.execSQL("UPDATE WorkSpec SET `last_enqueue_time` = -1 WHERE `last_enqueue_time` = 0");
    }
}
