package X;

import android.util.Log;
import java.util.Iterator;

/* renamed from: X.0rb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10950rb {
    public static Iterator A00(Object obj, Object obj2) {
        C0U5.A04(obj2, 0);
        return ((C10900rW) obj).A00.iterator();
    }

    public static void A01(String str, Throwable th) {
        Log.e("FwdControllerListener2", C000200j.A0E("InternalListener exception in ", str), th);
    }

    public final void A02(C10940ra c10940ra, Object obj, String str) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A02(c10940ra, obj, str);
            } catch (Exception e) {
                A01("onFinalImageSet", e);
            }
        }
    }

    public final void A03(C10940ra c10940ra, Object obj, String str) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A03(c10940ra, obj, str);
            } catch (Exception e) {
                A01("onSubmit", e);
            }
        }
    }

    public final void A04(C10940ra c10940ra, String str) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A04(c10940ra, str);
            } catch (Exception e) {
                A01("onRelease", e);
            }
        }
    }

    public final void A05(C10940ra c10940ra, String str, Throwable th) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A05(c10940ra, str, th);
            } catch (Exception e) {
                A01("onFailure", e);
            }
        }
    }

    public final void A06(String str) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A06(str);
            } catch (Exception e) {
                A01("onIntermediateImageFailed", e);
            }
        }
    }

    public final void A07(String str, Object obj) {
        Iterator A00 = A00(this, str);
        while (A00.hasNext()) {
            try {
                ((AbstractC10950rb) A00.next()).A07(str, obj);
            } catch (Exception e) {
                A01("onIntermediateImageSet", e);
            }
        }
    }
}
