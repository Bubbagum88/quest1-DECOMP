package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Constructor;

/* renamed from: X.1Ab, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ab extends C1A5 {
    public static final long serialVersionUID = 1;
    public final Constructor _creator;
    public final C1A5 _delegate;

    public C1Ab(C1Ab c1Ab, String str) {
        super(c1Ab, str);
        this._delegate = c1Ab._delegate.A02(str);
        this._creator = c1Ab._creator;
    }

    public C1Ab(JsonDeserializer jsonDeserializer, C1Ab c1Ab) {
        super(jsonDeserializer, c1Ab);
        this._delegate = c1Ab._delegate.A01(jsonDeserializer);
        this._creator = c1Ab._creator;
    }

    public C1Ab(C1A5 c1a5, Constructor constructor) {
        super(c1a5);
        this._delegate = c1a5;
        this._creator = constructor;
    }
}
