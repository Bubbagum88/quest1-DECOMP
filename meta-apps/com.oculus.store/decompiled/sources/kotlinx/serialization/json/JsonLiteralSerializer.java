package kotlinx.serialization.json;

import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC11410ei;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C2K2;
import X.C2ND;
import X.C2PQ;
import X.C2RB;
import X.C36411nq;
import X.InterfaceC47742Qx;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class JsonLiteralSerializer implements InterfaceC47742Qx<JsonLiteral> {
    public static final C2ND A00;

    static {
        C2RB c2rb = C2RB.A00;
        if (AbstractC11310eY.A0A("kotlinx.serialization.json.JsonLiteral")) {
            throw AnonymousClass000.A0V("Blank serial names are prohibited");
        }
        Iterator itA11 = AnonymousClass002.A11(C2PQ.A00);
        while (itA11.hasNext()) {
            InterfaceC47742Qx interfaceC47742Qx = (InterfaceC47742Qx) itA11.next();
            if ("kotlinx.serialization.json.JsonLiteral".equals(interfaceC47742Qx.A6g().A9e())) {
                throw AnonymousClass000.A0V(AbstractC11410ei.A0F(AbstractC10410d4.A0Y("\n                The name of serial descriptor should uniquely identify associated serializer.\n                For serial name ", "kotlinx.serialization.json.JsonLiteral", " there already exists ", C36411nq.A02.A03(interfaceC47742Qx.getClass()), ".\n                Please refer to SerialDescriptor documentation for additional information.\n            ")));
            }
        }
        A00 = new C2K2("kotlinx.serialization.json.JsonLiteral", c2rb);
    }
}
