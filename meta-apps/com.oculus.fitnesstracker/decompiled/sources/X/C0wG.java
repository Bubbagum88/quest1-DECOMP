package X;

import android.os.Handler;

/* renamed from: X.0wG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wG extends C0wL implements C0wU {
    public final Handler A00;
    public final C0wG A01;
    public final boolean A02;
    public volatile C0wG A03;

    public C0wG(Handler handler, boolean z) {
        this.A00 = handler;
        this.A02 = z;
        this.A03 = z ? this : null;
        C0wG c0wG = this.A03;
        if (c0wG == null) {
            c0wG = new C0wG(handler, true);
            this.A03 = c0wG;
        }
        this.A01 = c0wG;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0wG) && ((C0wG) obj).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // X.AbstractC12810y6
    public final String toString() {
        String str;
        C0w9 c0w9 = C0wC.A00;
        if (this == c0w9) {
            str = "Dispatchers.Main";
        } else {
            str = null;
            try {
                if (!(c0w9 instanceof C0wH)) {
                    c0w9 = ((C0wG) c0w9).A01;
                }
            } catch (UnsupportedOperationException unused) {
                c0w9 = null;
            }
            if (this == c0w9) {
                str = "Dispatchers.Main.immediate";
            }
        }
        if (str != null) {
            return str;
        }
        String obj = this.A00.toString();
        return this.A02 ? C0U5.A00(obj, ".immediate") : obj;
    }
}
