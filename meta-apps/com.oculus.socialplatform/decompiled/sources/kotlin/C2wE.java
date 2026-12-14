package kotlin;

import android.graphics.drawable.Animatable;
import android.util.Log;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.fresco.ui.common.OnDrawControllerListener<INFO>] */
@ThreadSafe
/* renamed from: X.2wE, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2wE<INFO> implements InterfaceC14062x2<INFO> {
    public final List<InterfaceC14062x2<? super INFO>> A00 = AnonymousClass001.A0n(2);

    private synchronized void A00(String str, Throwable th) {
        Log.e("FdingControllerListener", str, th);
    }

    public final synchronized void A01(InterfaceC14062x2<? super INFO> interfaceC14062x2) {
        this.A00.add(interfaceC14062x2);
    }

    @Override // kotlin.InterfaceC14062x2
    public final synchronized void onFailure(String str, Throwable th) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onFailure(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFailure", e);
            }
        }
    }

    @Override // kotlin.InterfaceC14062x2
    public final synchronized void onFinalImageSet(String str, @Nullable INFO info, @Nullable Animatable animatable) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onFinalImageSet(str, info, animatable);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onFinalImageSet", e);
            }
        }
    }

    @Override // kotlin.InterfaceC14062x2
    public final synchronized void onRelease(String str) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onRelease(str);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onRelease", e);
            }
        }
    }

    @Override // kotlin.InterfaceC14062x2
    public final synchronized void onSubmit(String str, Object obj) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onSubmit(str, obj);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onSubmit", e);
            }
        }
    }

    @Override // kotlin.InterfaceC14062x2
    public final void onIntermediateImageFailed(String str, Throwable th) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onIntermediateImageFailed(str, th);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageFailed", e);
            }
        }
    }

    @Override // kotlin.InterfaceC14062x2
    public final void onIntermediateImageSet(String str, @Nullable INFO info) {
        List<InterfaceC14062x2<? super INFO>> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                InterfaceC14062x2<? super INFO> interfaceC14062x2 = list.get(i);
                if (interfaceC14062x2 != null) {
                    interfaceC14062x2.onIntermediateImageSet(str, info);
                }
            } catch (Exception e) {
                A00("InternalListener exception in onIntermediateImageSet", e);
            }
        }
    }
}
