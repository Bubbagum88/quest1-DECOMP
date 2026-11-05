package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Constructor;

/* renamed from: X.2W9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W9 extends C2Vn {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _creator;
    public final C2Vn _delegate;

    public C2W9(C2W9 c2w9, String str) {
        super(c2w9, str);
        this._delegate = c2w9._delegate.A02(str);
        this._creator = c2w9._creator;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2W9;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2W9(JsonDeserializer jsonDeserializer, C2W9 c2w9) {
        super(jsonDeserializer, c2w9);
        this._delegate = c2w9._delegate.A01(jsonDeserializer);
        this._creator = c2w9._creator;
    }

    public C2W9(C2Vn c2Vn, Constructor<?> constructor) {
        super(c2Vn);
        this._delegate = c2Vn;
        this._creator = constructor;
    }
}
