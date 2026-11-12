package X;

import android.content.Context;
import java.io.IOException;
import org.json.JSONException;

/* renamed from: X.19U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19U {
    /* JADX WARN: Incorrect types in method signature: (LX/1C2<*****>;Landroid/content/Context;)LX/19S; */
    public final synchronized C19S A00(Context context, C1C2 c1c2) {
        C15740nK c15740nK;
        C12060fs.A0P(c1c2, 0);
        try {
            c15740nK = new C15740nK(context);
        } catch (IOException e) {
            C18D.A04("OculusSchemaGraphQLQueryExecutor", "Failed to initialize query ID provider", e);
            c15740nK = null;
            return new C19S(c15740nK, c1c2);
        } catch (JSONException e2) {
            C18D.A04("OculusSchemaGraphQLQueryExecutor", "Failed to initialize query ID provider", e2);
            c15740nK = null;
            return new C19S(c15740nK, c1c2);
        }
        return new C19S(c15740nK, c1c2);
    }
}
