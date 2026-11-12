package X;

import java.util.Iterator;

/* renamed from: X.0hG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12680hG {
    public static final C12680hG A01 = new C12680hG(C12690hH.A00);
    public final C12690hH A00;

    public C12680hG(C12690hH c12690hH) {
        this.A00 = c12690hH;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ObjectIdInfo: propName=");
        sbA0o.append(this.A00);
        sbA0o.append(", scope=");
        Class<?> componentType = Object.class;
        Iterator<?> it = AbstractC12670hF.A00;
        int i = 0;
        while (componentType.isArray()) {
            i++;
            componentType = componentType.getComponentType();
        }
        String simpleName = componentType.isPrimitive() ? componentType.getSimpleName() : componentType.getName();
        if (i > 0) {
            StringBuilder sbA0o2 = AnonymousClass000.A0o(simpleName);
            do {
                sbA0o2.append("[]");
                i--;
            } while (i > 0);
            simpleName = sbA0o2.toString();
        }
        StringBuilder sbA0m = AnonymousClass000.A0m(simpleName.length() + 2);
        sbA0m.append('`');
        sbA0m.append(simpleName);
        sbA0m.append('`');
        AnonymousClass001.A1L(sbA0o, sbA0m);
        sbA0o.append(", generatorType=");
        sbA0o.append("[null]");
        sbA0o.append(", alwaysAsId=");
        sbA0o.append(false);
        return sbA0o.toString();
    }
}
