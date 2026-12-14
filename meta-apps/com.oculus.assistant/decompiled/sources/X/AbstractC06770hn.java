package X;

import android.os.Bundle;
import android.os.Message;

/* renamed from: X.0hn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06770hn {
    public final String A00;

    public AbstractC06770hn(String str) {
        this.A00 = str;
    }

    public final Message A00() {
        Message obtain = Message.obtain();
        Bundle A0C = C0S9.A0C();
        A0C.putString("name", this.A00);
        obtain.setData(A0C);
        return obtain;
    }
}
