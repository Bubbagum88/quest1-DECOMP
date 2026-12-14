package X;

import java.util.Map;

/* renamed from: X.06B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06B {
    public static final Map A01 = AnonymousClass000.A0j();
    public static final Map A00 = AnonymousClass000.A0j();

    public static Object A00(Class cls) {
        String name = cls.getName();
        try {
            return Class.forName(AnonymousClass000.A0P("$$PropsSetter", AnonymousClass000.A0g(name))).newInstance();
        } catch (ClassNotFoundException unused) {
            C0GF.A06("ViewManagerPropertyUpdater", AnonymousClass000.A0O("Could not find generated setter for ", cls));
            return null;
        } catch (IllegalAccessException | InstantiationException e) {
            throw AnonymousClass001.A0J(AnonymousClass000.A0P(name, AnonymousClass000.A0g("Unable to instantiate methods getter for ")), e);
        }
    }
}
