package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.09L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09L extends AbstractC08420qR {
    public static final Class<?>[] A05 = {Application.class, C0EU.class};
    public static final Class<?>[] A06 = {C0EU.class};
    public final C0EF A00;
    public final C0GQ A01;
    public final Application A02;
    public final Bundle A03;
    public final C0EW A04;

    /* JADX WARN: Incorrect types in method signature: <T:LX/0EV;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00c6 A[Catch: InvocationTargetException -> 0x00fa, InstantiationException -> 0x010a, IllegalAccessException -> 0x011c, TryCatch #4 {IllegalAccessException -> 0x011c, InstantiationException -> 0x010a, InvocationTargetException -> 0x00fa, blocks: (B:42:0x00c6, B:43:0x00d0, B:44:0x00d4, B:51:0x00e2, B:53:0x00e6, B:55:0x00ea, B:61:0x00f4, B:62:0x00f9, B:39:0x00b3, B:41:0x00b7), top: B:82:0x00b3 }] */
    /* JADX WARN: Type inference failed for: r4v4, types: [X.0EG, androidx.lifecycle.SavedStateHandleController, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v5 */
    /* JADX WARN: Type inference failed for: r4v7 */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.0EF] */
    @Override // kotlin.AbstractC08420qR
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0EV A00(@androidx.annotation.NonNull java.lang.Class r11, @androidx.annotation.NonNull java.lang.String r12) throws java.lang.NoSuchMethodException, java.lang.SecurityException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 313
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09L.A00(java.lang.Class, java.lang.String):X.0EV");
    }

    @SuppressLint({"LambdaLast"})
    public C09L(@Nullable Application application, @NonNull Bundle bundle, @Nullable InterfaceC07830pK interfaceC07830pK) {
        C08410qQ c08410qQ;
        this.A01 = interfaceC07830pK.getSavedStateRegistry();
        this.A00 = interfaceC07830pK.getLifecycle();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            C09J c09j = C09J.A01;
            c08410qQ = c09j;
            if (c09j == null) {
                C09J c09j2 = new C09J(application);
                C09J.A01 = c09j2;
                c08410qQ = c09j2;
            }
        } else {
            C08410qQ c08410qQ2 = C08410qQ.A00;
            c08410qQ = c08410qQ2;
            if (c08410qQ2 == null) {
                C08410qQ c08410qQ3 = new C08410qQ();
                C08410qQ.A00 = c08410qQ3;
                c08410qQ = c08410qQ3;
            }
        }
        this.A04 = c08410qQ;
    }

    @Override // kotlin.AbstractC08420qR, kotlin.C0EW
    @NonNull
    public final <T extends C0EV> T A1s(@NonNull Class<T> cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) A00(cls, canonicalName);
        }
        throw AnonymousClass000.A0H("Local and anonymous classes can not be ViewModels");
    }
}
