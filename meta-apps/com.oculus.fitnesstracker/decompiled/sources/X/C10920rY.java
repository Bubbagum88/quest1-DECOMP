package X;

import android.graphics.drawable.Animatable;
import android.util.Log;
import java.util.List;

/* renamed from: X.0rY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C10920rY implements InterfaceC10960rc {
    public final List A00 = AnonymousClass001.A0Q(2);

    private synchronized void A00(String str, Throwable th) {
        Log.e("FdingControllerListener", str, th);
    }

    public final synchronized void A01(InterfaceC10960rc interfaceC10960rc) {
        this.A00.add(interfaceC10960rc);
    }

    @Override // X.InterfaceC10960rc
    public final synchronized void A5X(String str, Throwable th) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A5X(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFailure", e);
            }
        }
    }

    @Override // X.InterfaceC10960rc
    public final synchronized void A5Y(Animatable animatable, Object obj, String str) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A5Y(animatable, obj, str);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFinalImageSet", e);
            }
        }
    }

    @Override // X.InterfaceC10960rc
    public final synchronized void A67(String str) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A67(str);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onRelease", e);
            }
        }
    }

    @Override // X.InterfaceC10960rc
    public final synchronized void A6M(String str, Object obj) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A6M(str, obj);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onSubmit", e);
            }
        }
    }

    @Override // X.InterfaceC10960rc
    public final void A5b(String str, Throwable th) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A5b(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageFailed", e);
            }
        }
    }

    @Override // X.InterfaceC10960rc
    public final void A5c(String str, Object obj) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC10960rc interfaceC10960rc = (InterfaceC10960rc) list.get(i);
                if (interfaceC10960rc != null) {
                    interfaceC10960rc.A5c(str, obj);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageSet", e);
            }
        }
    }
}
