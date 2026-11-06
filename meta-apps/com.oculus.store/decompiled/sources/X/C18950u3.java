package X;

import android.content.Context;

/* renamed from: X.0u3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18950u3 {
    public final C18940u1 A00(Context context) {
        if (C18940u1.A01 == null) {
            synchronized (this) {
                if (C18940u1.A01 == null) {
                    C18940u1.A01 = new C18940u1(context);
                }
            }
        }
        C18940u1 c18940u1 = C18940u1.A01;
        if (c18940u1 != null) {
            return c18940u1;
        }
        throw AnonymousClass001.A0W();
    }
}
