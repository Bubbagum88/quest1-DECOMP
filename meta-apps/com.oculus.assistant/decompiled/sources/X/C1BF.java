package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.1BF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BF extends C1A5 {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final C1AC _annotated;

    public Object readResolve() {
        return new C1BF(this, this._annotated.A00);
    }

    public C1BF(C1BF c1bf, String str) {
        super(c1bf, str);
        this._annotated = c1bf._annotated;
        this.A00 = c1bf.A00;
    }

    public C1BF(JsonDeserializer jsonDeserializer, C1BF c1bf) {
        super(jsonDeserializer, c1bf);
        this._annotated = c1bf._annotated;
        this.A00 = c1bf.A00;
    }

    public C1BF(C1BF c1bf, Method method) {
        super(c1bf);
        this._annotated = c1bf._annotated;
        this.A00 = method;
    }

    public C1BF(C1AR c1ar, C1AC c1ac, C1B5 c1b5, C19J c19j, C1EY c1ey) {
        super(c1ar, c1b5, c19j, c1ey);
        this._annotated = c1ac;
        this.A00 = c1ac.A00;
    }
}
