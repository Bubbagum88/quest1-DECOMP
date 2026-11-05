package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.deser.DeserializationProblemHandler;
import java.io.Serializable;
import java.util.Map;

/* renamed from: X.2Vy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11562Vy extends AbstractC11642Wl<C2V1, C11562Vy> implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C2Ta _nodeFactory;
    public final C2Zr<DeserializationProblemHandler> _problemHandlers;

    public C11562Vy(C11602Wg c11602Wg, C2XQ c2xq, Map<C2Qp, Class<?>> map) {
        super(c11602Wg, c2xq, map);
        this._deserFeatures = C2WK.A00(C2V1.class);
        this._nodeFactory = C2Ta.A00;
        this._problemHandlers = null;
    }

    public final <T extends BeanDescription> T A06(C2WC c2wc) {
        C11522Vi c11522ViA00 = C11612Wh.A00(c2wc);
        if (c11522ViA00 != null) {
            return c11522ViA00;
        }
        boolean zA05 = A05(EnumC11702Wz.USE_ANNOTATIONS);
        C2Vc c2Vc = new C2Vc(c2wc, this, C2Vf.A00(zA05 ? A02() : null, this, c2wc._class), "set");
        c2Vc.A06();
        return C11522Vi.A00(c2Vc);
    }

    public final <T extends BeanDescription> T A07(C2WC c2wc) {
        C11522Vi c11522ViA00 = C11612Wh.A00(c2wc);
        if (c11522ViA00 != null) {
            return c11522ViA00;
        }
        boolean zA05 = A05(EnumC11702Wz.USE_ANNOTATIONS);
        C2Vc c2Vc = new C2Vc(c2wc, this, C2Vf.A00(zA05 ? A02() : null, this, c2wc._class), "set");
        c2Vc.A06();
        return C11522Vi.A00(c2Vc);
    }
}
