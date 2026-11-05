package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;

/* renamed from: X.2X5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2X5 {
    public final Class<? extends C2Te<?>> A00;
    public final Class<?> A01;
    public final String A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ObjectIdInfo: propName=");
        sbA0f.append(this.A02);
        sbA0f.append(", scope=");
        Class<?> cls = this.A01;
        String name = OculusUserAgent.nullString;
        sbA0f.append(cls == null ? OculusUserAgent.nullString : cls.getName());
        sbA0f.append(", generatorType=");
        Class<? extends C2Te<?>> cls2 = this.A00;
        if (cls2 != null) {
            name = cls2.getName();
        }
        sbA0f.append(name);
        sbA0f.append(", alwaysAsId=");
        sbA0f.append(this.A03);
        return sbA0f.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/Class<+LX/2Te<*>;>;Z)V */
    public C2X5(Class cls, Class cls2, String str, boolean z) {
        this.A02 = str;
        this.A01 = cls;
        this.A00 = cls2;
        this.A03 = z;
    }
}
