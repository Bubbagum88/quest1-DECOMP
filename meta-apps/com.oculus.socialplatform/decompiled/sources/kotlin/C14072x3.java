package kotlin;

import android.graphics.drawable.Animatable;
import javax.annotation.Nullable;

/* renamed from: X.2x3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C14072x3<INFO> implements InterfaceC14062x2<INFO> {
    public static final InterfaceC14062x2<Object> NO_OP_LISTENER = new C14072x3();

    @Override // kotlin.InterfaceC14062x2
    public void onFailure(String str, Throwable th) {
    }

    @Override // kotlin.InterfaceC14062x2
    public void onFinalImageSet(String str, @Nullable INFO info, @Nullable Animatable animatable) {
    }

    @Override // kotlin.InterfaceC14062x2
    public void onIntermediateImageFailed(String str, Throwable th) {
    }

    @Override // kotlin.InterfaceC14062x2
    public void onIntermediateImageSet(String str, @Nullable INFO info) {
    }

    @Override // kotlin.InterfaceC14062x2
    public void onRelease(String str) {
    }

    @Override // kotlin.InterfaceC14062x2
    public void onSubmit(String str, Object obj) {
    }

    public static <INFO> InterfaceC14062x2<INFO> getNoOpListener() {
        return (InterfaceC14062x2<INFO>) NO_OP_LISTENER;
    }
}
