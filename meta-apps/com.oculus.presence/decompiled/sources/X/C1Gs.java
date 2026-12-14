package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Constructor;

/* renamed from: X.1Gs, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gs extends C1Gr {
    public static final long serialVersionUID = 1;
    public final Constructor _creator;
    public final C1Gr _delegate;

    public C1Gs(C1Gs c1Gs, String str) {
        super(c1Gs, str);
        this._delegate = c1Gs._delegate.A02(str);
        this._creator = c1Gs._creator;
    }

    public C1Gs(JsonDeserializer jsonDeserializer, C1Gs c1Gs) {
        super(jsonDeserializer, c1Gs);
        this._delegate = c1Gs._delegate.A01(jsonDeserializer);
        this._creator = c1Gs._creator;
    }

    public C1Gs(C1Gr c1Gr, Constructor constructor) {
        super(c1Gr);
        this._delegate = c1Gr;
        this._creator = constructor;
    }
}
