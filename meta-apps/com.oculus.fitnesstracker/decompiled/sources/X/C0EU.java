package X;

import android.app.Application;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0EU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EU extends C0S6 {
    public static C0EU A01;
    public Application A00;

    @Override // X.C0S6, X.C0CO
    public final C0CN A1u(Class cls) {
        if (!C0SE.class.isAssignableFrom(cls)) {
            return super.A1u(cls);
        }
        try {
            return (C0CN) cls.getConstructor(Application.class).newInstance(this.A00);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
            throw AnonymousClass001.A0J(AnonymousClass000.A0M(cls, AnonymousClass000.A0g("Cannot create an instance of ")), e);
        }
    }

    public C0EU(Application application) {
        this.A00 = application;
    }
}
