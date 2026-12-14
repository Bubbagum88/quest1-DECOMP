package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.9c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00339c extends KX {
    public static final Class<?>[] A05 = {Application.class, ED.class};
    public static final Class<?>[] A06 = {ED.class};
    public final AbstractC0073Dy A00;
    public final C0087Fi A01;
    public final Application A02;
    public final Bundle A03;
    public final EF A04;

    /* JADX WARN: Incorrect types in method signature: <T:LX/EE;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00d0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r4v4, types: [X.Dz, androidx.lifecycle.SavedStateHandleController, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v5 */
    /* JADX WARN: Type inference failed for: r4v7 */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.Dy] */
    @Override // kotlin.KX
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EE A00(@androidx.annotation.NonNull java.lang.Class r11, @androidx.annotation.NonNull java.lang.String r12) {
        /*
            Method dump skipped, instructions count: 319
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00339c.A00(java.lang.Class, java.lang.String):X.EE");
    }

    @SuppressLint({"LambdaLast"})
    public C00339c(@Nullable Application application, @NonNull Bundle bundle, @Nullable KK kk) {
        KW kw;
        this.A01 = kk.getSavedStateRegistry();
        this.A00 = kk.getLifecycle();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            C9Y c9y = C9Y.A01;
            kw = c9y;
            if (c9y == null) {
                C9Y c9y2 = new C9Y(application);
                C9Y.A01 = c9y2;
                kw = c9y2;
            }
        } else {
            KW kw2 = KW.A00;
            kw = kw2;
            if (kw2 == null) {
                KW kw3 = new KW();
                KW.A00 = kw3;
                kw = kw3;
            }
        }
        this.A04 = kw;
    }

    @Override // kotlin.KX, kotlin.EF
    @NonNull
    public final <T extends EE> T A0q(@NonNull Class<T> cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) A00(cls, canonicalName);
        }
        throw AnonymousClass00.A08("Local and anonymous classes can not be ViewModels");
    }
}
