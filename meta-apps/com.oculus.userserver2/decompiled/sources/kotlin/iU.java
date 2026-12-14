package kotlin;

import kotlin.Deprecated;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Deprecated(message = "Please use the new DI API: Instead of `by injector` you want `by Ultralight.get()` or similar. See https://fburl.com/wiki/v46m76q0 for more detailsYou can simplify migration using the Facebook menu: Facebook | Kotlin | Migrate Kotlin file to new DI")
@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0015\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/facebook/kinject/KInjector;", "", "injector", "Lcom/facebook/inject/InjectorLike;", "bindingIdArray", "", "(Lcom/facebook/inject/InjectorLike;[I)V", "injectionContext", "Lcom/facebook/inject/InjectionContext;", "getInjectionContext", "()Lcom/facebook/inject/InjectionContext;", "fbandroid.java.com.facebook.kinject.base"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class iU {

    @NotNull
    public final Oe A00;

    @NotNull
    public final int[] A01;

    public iU(@NotNull GL gl, @NotNull int[] iArr) {
        QQ.A00(1, gl);
        this.A01 = iArr;
        this.A00 = new Oe(gl, iArr.length);
    }

    public static iU A00(GL gl) {
        PF.A02(gl);
        return new iU(gl, new int[0]);
    }
}
