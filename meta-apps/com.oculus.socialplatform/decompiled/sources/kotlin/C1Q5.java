package kotlin;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Q5, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Q5 {
    public static final String MISSING_HEADER_FIELD_ERROR_TEMPLATE = "Failed to find key %s in headerFields (%s)";

    @Nullable
    public Map<String, Object> mHeaderFields = null;

    public Object get(String str) {
        synchronized (this) {
            if (this.mHeaderFields == null) {
                this.mHeaderFields = getHeaderFieldsJni();
            }
        }
        Object obj = this.mHeaderFields.get(str);
        Object[] objArr = {str, this.mHeaderFields};
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0O(StringFormatUtil.formatStrLocaleSafe(MISSING_HEADER_FIELD_ERROR_TEMPLATE, objArr));
    }

    public abstract Map<String, Object> getHeaderFieldsJni();

    public static Object A00(C1Q5 c1q5, String str, Map map) {
        return map.get(c1q5.get(str));
    }

    public static String A01(C1Q5 c1q5, String str) {
        return (String) c1q5.get(str);
    }
}
