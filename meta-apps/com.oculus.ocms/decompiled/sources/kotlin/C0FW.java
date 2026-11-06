package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0FW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FW extends C0VS {
    public static final Class<?>[] A05 = {Application.class, C0EB.class};
    public static final Class<?>[] A06 = {C0EB.class};
    public final AbstractC01000Dw A00;
    public final C01100Fs A01;
    public final Application A02;
    public final Bundle A03;
    public final C0ED A04;

    /* JADX WARN: Incorrect types in method signature: <T:LX/0EC;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00c5 A[Catch: InvocationTargetException -> 0x00f9, InstantiationException -> 0x010a, IllegalAccessException -> 0x011d, TryCatch #4 {IllegalAccessException -> 0x011d, InstantiationException -> 0x010a, InvocationTargetException -> 0x00f9, blocks: (B:42:0x00c5, B:43:0x00cf, B:44:0x00d3, B:51:0x00e1, B:53:0x00e5, B:55:0x00e9, B:61:0x00f3, B:62:0x00f8, B:39:0x00b3, B:41:0x00b7), top: B:82:0x00b3 }] */
    /* JADX WARN: Type inference failed for: r5v4, types: [X.0Dx, androidx.lifecycle.SavedStateHandleController, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v5 */
    /* JADX WARN: Type inference failed for: r5v7 */
    /* JADX WARN: Type inference failed for: r6v0, types: [X.0Dw] */
    @Override // kotlin.C0VS
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0EC A00(@androidx.annotation.NonNull java.lang.Class r11, @androidx.annotation.NonNull java.lang.String r12) throws java.lang.NoSuchMethodException, java.lang.SecurityException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0FW.A00(java.lang.Class, java.lang.String):X.0EC");
    }

    @SuppressLint({"LambdaLast"})
    public C0FW(@Nullable Application application, @NonNull Bundle bundle, @Nullable C0VG c0vg) {
        C0VR c0vr;
        this.A01 = c0vg.getSavedStateRegistry();
        this.A00 = c0vg.getLifecycle();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            C0FU c0fu = C0FU.A01;
            c0vr = c0fu;
            if (c0fu == null) {
                C0FU c0fu2 = new C0FU(application);
                C0FU.A01 = c0fu2;
                c0vr = c0fu2;
            }
        } else {
            C0VR c0vr2 = C0VR.A00;
            c0vr = c0vr2;
            if (c0vr2 == null) {
                C0VR c0vr3 = new C0VR();
                C0VR.A00 = c0vr3;
                c0vr = c0vr3;
            }
        }
        this.A04 = c0vr;
    }

    @Override // kotlin.C0VS, kotlin.C0ED
    @NonNull
    public final <T extends C0EC> T A1n(@NonNull Class<T> cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) A00(cls, canonicalName);
        }
        throw AnonymousClass000.A0G("Local and anonymous classes can not be ViewModels");
    }
}
