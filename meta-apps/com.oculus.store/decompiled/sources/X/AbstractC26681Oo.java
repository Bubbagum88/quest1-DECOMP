package X;

import java.util.Date;

/* renamed from: X.1Oo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26681Oo {
    public static final InterfaceC29451bS A00;
    public static final InterfaceC29451bS A01;
    public static final InterfaceC29451bS A02;
    public static final boolean A03;

    static {
        boolean z;
        InterfaceC29451bS interfaceC29451bS;
        try {
            Class.forName("java.sql.Date");
            z = true;
        } catch (ClassNotFoundException unused) {
            z = false;
        }
        A03 = z;
        if (z) {
            AbstractC26641Ok<Date> abstractC26641Ok = AbstractC26641Ok.A00;
            A00 = C26661Om.A01;
            A02 = C26671On.A01;
            interfaceC29451bS = C29321bE.A01;
        } else {
            interfaceC29451bS = null;
        }
        A01 = interfaceC29451bS;
    }
}
