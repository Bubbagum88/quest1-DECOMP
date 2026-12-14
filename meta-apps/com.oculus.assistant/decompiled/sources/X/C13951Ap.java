package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Field;

/* renamed from: X.1Ap, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13951Ap extends C1A5 {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final C1AP _annotated;

    public Object readResolve() {
        return new C13951Ap(this, this._annotated.A00);
    }

    public C13951Ap(C13951Ap c13951Ap, Field field) {
        super(c13951Ap);
        this._annotated = c13951Ap._annotated;
        if (field == null) {
            throw AnonymousClass000.A09(AnonymousClass002.A09("No Field passed for property '", c13951Ap._propName, "' (class ", c13951Ap.A2o().A0J().getName(), ")"));
        }
        this.A00 = field;
    }

    public C13951Ap(C13951Ap c13951Ap, String str) {
        super(c13951Ap, str);
        this._annotated = c13951Ap._annotated;
        this.A00 = c13951Ap.A00;
    }

    public C13951Ap(JsonDeserializer jsonDeserializer, C13951Ap c13951Ap) {
        super(jsonDeserializer, c13951Ap);
        this._annotated = c13951Ap._annotated;
        this.A00 = c13951Ap.A00;
    }

    public C13951Ap(C1AR c1ar, C1AP c1ap, C1B5 c1b5, C19J c19j, C1EY c1ey) {
        super(c1ar, c1b5, c19j, c1ey);
        this._annotated = c1ap;
        this.A00 = c1ap.A00;
    }
}
