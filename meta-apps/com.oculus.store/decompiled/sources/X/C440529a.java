package X;

import android.graphics.drawable.Animatable;
import android.util.Log;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.29a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C440529a implements C2AC {
    public final List<C2AC<? super INFO>> A00 = new ArrayList(2);

    private synchronized void A00(String str, Throwable th) {
        Log.e("FdingControllerListener", str, th);
    }

    public final synchronized void A01(C2AC<? super INFO> c2ac) {
        this.A00.add(c2ac);
    }

    @Override // X.C2AC
    public final synchronized void AER(String str, Throwable th) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AER(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFailure", e);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TINFO;Landroid/graphics/drawable/Animatable;)V */
    @Override // X.C2AC
    public final synchronized void AEX(Animatable animatable, Object obj, String str) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AEX(animatable, obj, str);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFinalImageSet", e);
            }
        }
    }

    @Override // X.C2AC
    public final synchronized void AEu(String str, Throwable th) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AEu(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageFailed", e);
            }
        }
    }

    @Override // X.C2AC
    public final void AEv(String str, INFO info) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AEv(str, info);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageSet", e);
            }
        }
    }

    @Override // X.C2AC
    public final synchronized void AGV(String str) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AGV(str);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onRelease", e);
            }
        }
    }

    @Override // X.C2AC
    public final synchronized void AHU(String str, Object obj) {
        List<C2AC<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                C2AC c2ac = (C2AC) list.get(i);
                if (c2ac != null) {
                    c2ac.AHU(str, obj);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onSubmit", e);
            }
        }
    }
}
