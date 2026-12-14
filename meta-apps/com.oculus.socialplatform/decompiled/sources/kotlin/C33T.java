package kotlin;

import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C33T extends C2T7 implements C2Sy<C2TX> {
    public final /* synthetic */ Messenger $service;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C33T(Messenger messenger) {
        super(0);
        this.$service = messenger;
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ C2TX invoke() {
        try {
            Messenger messenger = this.$service;
            Message obtain = Message.obtain();
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("name", "clean_up_pill");
            obtain.setData(A00);
            messenger.send(obtain);
        } catch (DeadObjectException | RemoteException unused) {
        }
        return C2TX.A00;
    }
}
