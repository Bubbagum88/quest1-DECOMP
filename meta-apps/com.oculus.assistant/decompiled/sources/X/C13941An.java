package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.1An, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13941An extends AbstractC14021Bn implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C137617r _nodeFactory;
    public final C1EW _problemHandlers;

    public C13941An(C18R c18r, AbstractC14071Cc abstractC14071Cc, Map map) {
        super(c18r, abstractC14071Cc, map);
        this._deserFeatures = C1B8.A00(C18z.class);
        this._nodeFactory = C137617r.A00;
        this._problemHandlers = null;
    }

    public C13941An(C13941An c13941An, int i, int i2) {
        super(c13941An, i);
        this._deserFeatures = i2;
        this._nodeFactory = c13941An._nodeFactory;
        this._problemHandlers = null;
    }
}
