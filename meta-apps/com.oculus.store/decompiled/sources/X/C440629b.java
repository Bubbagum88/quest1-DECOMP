package X;

import android.util.Log;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.29b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C440629b<I> extends C441729n<I> {
    public final List<C2AB<I>> A00 = new ArrayList(2);

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TI;LX/2A2;)V */
    @Override // X.C441729n, X.C2AB
    public final void AEW(C2A2 c2a2, Object obj, String str) {
        C12060fs.A0P(str, 0);
        List<C2AB<I>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                try {
                    list.get(i).AEW(c2a2, obj, str);
                } catch (Exception e) {
                    Log.e("FwdControllerListener2", "InternalListener exception in onFinalImageSet", e);
                }
            } catch (IndexOutOfBoundsException unused) {
                return;
            }
        }
    }

    @Override // X.C441729n, X.C2AB
    public final void AGX(C2A2 c2a2, String str) {
        C12060fs.A0P(str, 0);
        List<C2AB<I>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                try {
                    list.get(i).AGX(c2a2, str);
                } catch (Exception e) {
                    Log.e("FwdControllerListener2", "InternalListener exception in onRelease", e);
                }
            } catch (IndexOutOfBoundsException unused) {
                return;
            }
        }
    }

    @Override // X.C441729n, X.C2AB
    public final void AHV(C2A2 c2a2, Object obj, String str) {
        C12060fs.A0P(str, 0);
        List<C2AB<I>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                try {
                    list.get(i).AHV(c2a2, obj, str);
                } catch (Exception e) {
                    Log.e("FwdControllerListener2", "InternalListener exception in onSubmit", e);
                }
            } catch (IndexOutOfBoundsException unused) {
                return;
            }
        }
    }
}
