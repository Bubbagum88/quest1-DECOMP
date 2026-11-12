package X;

import android.graphics.drawable.Animatable;

/* renamed from: X.2AK, reason: invalid class name */
/* loaded from: classes.dex */
public class C2AK<INFO> implements C2AC<INFO> {
    public static final C2AC<Object> A00 = new C2AK();

    @Override // X.C2AC
    public final void AER(String str, Throwable th) {
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TINFO;Landroid/graphics/drawable/Animatable;)V */
    @Override // X.C2AC
    public final void AEX(Animatable animatable, Object obj, String str) {
        if (this instanceof C44322Ad) {
            C44322Ad c44322Ad = (C44322Ad) this;
            long jCurrentTimeMillis = System.currentTimeMillis();
            InterfaceC48112Sl interfaceC48112Sl = c44322Ad.A01;
            if (interfaceC48112Sl != null) {
                AnonymousClass299 anonymousClass299 = (AnonymousClass299) interfaceC48112Sl;
                anonymousClass299.A07 = jCurrentTimeMillis - c44322Ad.A00;
                anonymousClass299.invalidateSelf();
            }
        }
    }

    @Override // X.C2AC
    public final void AEu(String str, Throwable th) {
    }

    @Override // X.C2AC
    public final void AEv(String str, INFO info) {
    }

    @Override // X.C2AC
    public final void AGV(String str) {
    }

    @Override // X.C2AC
    public final void AHU(String str, Object obj) {
        if (this instanceof C44322Ad) {
            ((C44322Ad) this).A00 = System.currentTimeMillis();
        }
    }
}
