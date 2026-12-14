package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.fresco.ui.common.ControllerListener2<INFO>] */
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2wx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C14022wx<INFO> {
    public static final C14022wx A00 = new C14022wx();

    public static Iterator A00(Object obj, Object obj2) {
        C2PO.A0K(obj2, 0);
        return ((C13782wC) obj).A00.iterator();
    }

    public static void A01(String str, Throwable th) {
        Log.e("FwdControllerListener2", C03K.A05("InternalListener exception in ", str), th);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TINFO;LX/2x5;)V */
    public final void A02(C14082x5 c14082x5, @Nullable Object obj, @Nullable String str) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A02(c14082x5, obj, str);
                } catch (Exception e) {
                    A01("onFinalImageSet", e);
                }
            }
        }
    }

    public final void A03(C14082x5 c14082x5, @Nullable Object obj, @Nullable String str) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A03(c14082x5, obj, str);
                } catch (Exception e) {
                    A01("onSubmit", e);
                }
            }
        }
    }

    public final void A04(C14082x5 c14082x5, @Nullable String str) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A04(c14082x5, str);
                } catch (Exception e) {
                    A01("onRelease", e);
                }
            }
        }
    }

    public final void A05(C14082x5 c14082x5, @Nullable String str, @Nullable Throwable th) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A05(c14082x5, str, th);
                } catch (Exception e) {
                    A01("onFailure", e);
                }
            }
        }
    }

    public final void A06(String str) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A06(str);
                } catch (Exception e) {
                    A01("onIntermediateImageFailed", e);
                }
            }
        }
    }

    public final void A07(String str, @Nullable INFO info) {
        if (this instanceof C13782wC) {
            Iterator A002 = A00(this, str);
            while (A002.hasNext()) {
                try {
                    ((C14022wx) A002.next()).A07(str, info);
                } catch (Exception e) {
                    A01("onIntermediateImageSet", e);
                }
            }
        }
    }
}
