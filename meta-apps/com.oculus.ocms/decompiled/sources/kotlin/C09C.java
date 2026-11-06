package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.deser.DeserializationProblemHandler;
import java.io.Serializable;
import java.util.Map;

/* renamed from: X.09C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09C extends AbstractC01060Em<EnumC02460Tl, C09C> implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C0T4 _nodeFactory;
    public final C0kw<DeserializationProblemHandler> _problemHandlers;

    @Override // kotlin.C0TX
    public final AbstractC02480To A03() {
        return A06(EnumC02410Te.USE_ANNOTATIONS) ? this._base._annotationIntrospector : C0CF.A00;
    }

    @Override // kotlin.C0TX
    public final InterfaceC04110ii<?> A05() {
        InterfaceC04110ii<?> interfaceC04110iiA00 = this._base._visibilityChecker;
        if (!A06(EnumC02410Te.AUTO_DETECT_SETTERS)) {
            interfaceC04110iiA00 = C0T9.A04(C0H4.NONE, (C0T9) interfaceC04110iiA00);
        }
        if (!A06(EnumC02410Te.AUTO_DETECT_CREATORS)) {
            interfaceC04110iiA00 = C0T9.A00(C0H4.NONE, (C0T9) interfaceC04110iiA00);
        }
        return !A06(EnumC02410Te.AUTO_DETECT_FIELDS) ? C0T9.A01(C0H4.NONE, (C0T9) interfaceC04110iiA00) : interfaceC04110iiA00;
    }

    public C09C(C09C c09c, C0Ca c0Ca) {
        super(c0Ca, c09c);
        this._deserFeatures = c09c._deserFeatures;
        this._nodeFactory = c09c._nodeFactory;
        this._problemHandlers = null;
    }

    public final <T extends BeanDescription> T A07(AbstractC02450Tk abstractC02450Tk) {
        C0TF c0tfA00 = C0TE.A00(abstractC02450Tk);
        if (c0tfA00 != null) {
            return c0tfA00;
        }
        boolean zA06 = A06(EnumC02410Te.USE_ANNOTATIONS);
        C03200aE c03200aE = new C03200aE(abstractC02450Tk, this, C0TI.A00(zA06 ? A03() : null, this, abstractC02450Tk._class), "set");
        c03200aE.A06();
        return C0TF.A00(c03200aE);
    }

    public C09C(C0Ca c0Ca, C0D4 c0d4, Map<C04100ih, Class<?>> map) {
        super(c0Ca, c0d4, map);
        this._deserFeatures = C0TX.A00(EnumC02460Tl.class);
        this._nodeFactory = C0T4.A00;
        this._problemHandlers = null;
    }

    public C09C(C09C c09c, int i, int i2) {
        super(c09c, i);
        this._deserFeatures = i2;
        this._nodeFactory = c09c._nodeFactory;
        this._problemHandlers = null;
    }
}
