package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.1Aj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Aj extends C1A5 {
    public static final long serialVersionUID = 1;
    public final C1AC _annotated;
    public final Method _getter;

    public C1Aj(C1Aj c1Aj, String str) {
        super(c1Aj, str);
        this._annotated = c1Aj._annotated;
        this._getter = c1Aj._getter;
    }

    public C1Aj(JsonDeserializer jsonDeserializer, C1Aj c1Aj) {
        super(jsonDeserializer, c1Aj);
        this._annotated = c1Aj._annotated;
        this._getter = c1Aj._getter;
    }

    public C1Aj(C1AR c1ar, C1AC c1ac, C1B5 c1b5, C19J c19j, C1EY c1ey) {
        super(c1ar, c1b5, c19j, c1ey);
        this._annotated = c1ac;
        this._getter = c1ac.A00;
    }
}
