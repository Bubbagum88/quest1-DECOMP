package kotlin;

import android.os.Bundle;
import com.facebook.FacebookException;
import com.facebook.LoggingBehavior;
import com.facebook.internal.Logger;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.Serializable;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1ob, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1ob implements Serializable {
    public static final HashSet<String> A00 = AnonymousClass001.A03();
    public static final long serialVersionUID = 1;
    public boolean isImplicit;
    public JSONObject jsonObject;
    public String name;

    public static void A00(String str) throws FacebookException {
        String str2;
        boolean zContains;
        if (str != null) {
            int length = str.length();
            if (length != 0 && length <= 40) {
                HashSet<String> hashSet = A00;
                synchronized (hashSet) {
                    zContains = hashSet.contains(str);
                }
                if (zContains) {
                    return;
                }
                if (str.matches("^[0-9a-zA-Z_]+[0-9a-zA-Z _-]*$")) {
                    synchronized (hashSet) {
                        hashSet.add(str);
                    }
                    return;
                }
                str2 = String.format("Skipping event named '%s' due to illegal name - must be under 40 chars and alphanumeric, _, - or space, and not start with a space or hyphen.", str);
            }
            throw C08540qd.A0K(str2);
        }
        str = "<None Provided>";
        Locale locale = Locale.ROOT;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str;
        AnonymousClass000.A1G(objArrA1Z, 40, 1);
        str2 = String.format(locale, "Identifier '%s' must be less than %d characters", objArrA1Z);
        throw C08540qd.A0K(str2);
    }

    private Object writeReplace() {
        final String string = this.jsonObject.toString();
        final boolean z = this.isImplicit;
        return new Serializable(string, z) { // from class: X.1qp
            public static final long serialVersionUID = -2488473066578201069L;
            public final boolean isImplicit;
            public final String jsonString;

            private Object readResolve() throws JSONException {
                return new C1ob(this.jsonString, this.isImplicit);
            }

            {
                this.jsonString = string;
                this.isImplicit = z;
            }
        };
    }

    public C1ob(String str, boolean z) throws JSONException {
        this.jsonObject = C08540qd.A12(str);
        this.isImplicit = z;
    }

    public final String toString() {
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = this.jsonObject.optString("_eventName");
        objArrA1a[1] = Boolean.valueOf(this.isImplicit);
        objArrA1a[2] = this.jsonObject.toString();
        return String.format("\"%s\", implicit: %b, json: %s", objArrA1a);
    }

    public C1ob(Bundle bundle, String str, String str2, boolean z) throws JSONException {
        LoggingBehavior loggingBehavior;
        Object[] objArr;
        String str3;
        try {
            A00(str2);
            this.name = str2;
            this.isImplicit = z;
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            this.jsonObject = jSONObjectA05;
            jSONObjectA05.put("_eventName", str2);
            this.jsonObject.put("_logTime", System.currentTimeMillis() / 1000);
            this.jsonObject.put("_ui", str);
            if (this.isImplicit) {
                this.jsonObject.put("_implicitlyLogged", DiskLruCache.VERSION_1);
            }
            if (bundle != null) {
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    A00(strA0Z);
                    Object obj = bundle.get(strA0Z);
                    if (!(obj instanceof String) && !(obj instanceof Number)) {
                        Object[] objArrA1Z = AnonymousClass000.A1Z();
                        objArrA1Z[0] = obj;
                        objArrA1Z[1] = strA0Z;
                        throw C08540qd.A0K(String.format("Parameter value '%s' for key '%s' should be a string or a numeric type.", objArrA1Z));
                    }
                    this.jsonObject.put(strA0Z, obj.toString());
                }
            }
            if (!this.isImplicit) {
                Logger.log(LoggingBehavior.APP_EVENTS, "AppEvents", "Created app event '%s'", this.jsonObject.toString());
            }
        } catch (FacebookException e) {
            loggingBehavior = LoggingBehavior.APP_EVENTS;
            objArr = new Object[]{e.toString()};
            str3 = "Invalid app event name or parameter:";
            Logger.log(loggingBehavior, "AppEvents", str3, objArr);
            this.jsonObject = null;
        } catch (JSONException e2) {
            loggingBehavior = LoggingBehavior.APP_EVENTS;
            objArr = new Object[]{e2.toString()};
            str3 = "JSON encoding for app event failed: '%s'";
            Logger.log(loggingBehavior, "AppEvents", str3, objArr);
            this.jsonObject = null;
        }
    }
}
