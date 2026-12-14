package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.List;

/* renamed from: X.0QM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0QM {
    public static final String MISSING_HEADER_FIELD_ERROR_TEMPLATE = "Failed to find index %d in headerFields (%s)";
    public List mHeaderFields = null;

    public Object get(int i) {
        synchronized (this) {
            if (this.mHeaderFields == null) {
                this.mHeaderFields = getHeaderFieldsJni();
            }
        }
        boolean A1U = AnonymousClass001.A1U(i, this.mHeaderFields.size());
        Integer valueOf = Integer.valueOf(i);
        List list = this.mHeaderFields;
        Object[] objArr = {valueOf, list};
        if (!A1U) {
            throw AnonymousClass000.A0X(StringFormatUtil.formatStrLocaleSafe(MISSING_HEADER_FIELD_ERROR_TEMPLATE, objArr));
        }
        Object obj = list.get(i);
        if (obj != null) {
            return obj;
        }
        throw null;
    }

    public abstract List getHeaderFieldsJni();
}
