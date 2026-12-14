package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13981Au extends C1A5 {
    public static final long serialVersionUID = 1;
    public final C13901Ae _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // X.C1A5
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[creator property, name '");
        A0O.append(this._propName);
        A0O.append("'; inject id '");
        A0O.append(this._injectableValueId);
        return AnonymousClass000.A0G("']", A0O);
    }

    public C13981Au(C13981Au c13981Au, String str) {
        super(c13981Au, str);
        this._annotated = c13981Au._annotated;
        this._creatorIndex = c13981Au._creatorIndex;
        this._injectableValueId = c13981Au._injectableValueId;
    }

    public C13981Au(JsonDeserializer jsonDeserializer, C13981Au c13981Au) {
        super(jsonDeserializer, c13981Au);
        this._annotated = c13981Au._annotated;
        this._creatorIndex = c13981Au._creatorIndex;
        this._injectableValueId = c13981Au._injectableValueId;
    }

    public C13981Au(C1AR c1ar, C1CI c1ci, C13901Ae c13901Ae, C19J c19j, C1EY c1ey, Object obj, String str, int i, boolean z) {
        super(c1ar, c1ci, c19j, c1ey, str, z);
        this._annotated = c13901Ae;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }
}
