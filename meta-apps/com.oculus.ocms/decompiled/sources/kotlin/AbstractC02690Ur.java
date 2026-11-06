package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Ur, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02690Ur<T> implements InterfaceC03370bJ<T> {
    public final InterfaceC02600Ui A00;
    public final C0F8 A01;

    public abstract T A00(InterfaceC02600Ui interfaceC02600Ui);

    @Override // kotlin.InterfaceC03370bJ
    public final T get() {
        C05u scopeUnawareInjector = this.A00.getScopeUnawareInjector();
        C0F8 c0f8 = this.A01;
        Object objA2G = c0f8.A2G();
        Context contextA00 = C0FB.A00();
        C0FB.A01(c0f8.getScopeAwareInjector().A2w());
        try {
            return A00(scopeUnawareInjector);
        } finally {
            c0f8.A2I(objA2G);
            C0FB.A01(contextA00);
        }
    }

    public AbstractC02690Ur(InterfaceC02600Ui interfaceC02600Ui) {
        this.A00 = interfaceC02600Ui;
        this.A01 = interfaceC02600Ui.getScopeAwareInjector();
    }
}
