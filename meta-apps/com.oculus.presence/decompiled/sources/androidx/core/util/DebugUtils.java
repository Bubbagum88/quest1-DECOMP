package androidx.core.util;

import X.AnonymousClass003;
import com.facebook.common.stringformat.StringFormatUtil;

/* loaded from: classes.dex */
public class DebugUtils {
    public static void buildShortClassTag(Object obj, StringBuilder sb) {
        String hexString;
        int lastIndexOf;
        if (obj == null) {
            hexString = StringFormatUtil.NULL_STRING;
        } else {
            Class<?> cls = obj.getClass();
            String simpleName = cls.getSimpleName();
            if (simpleName.length() <= 0 && (lastIndexOf = (simpleName = cls.getName()).lastIndexOf(46)) > 0) {
                simpleName = AnonymousClass003.A0R(lastIndexOf, simpleName);
            }
            sb.append(simpleName);
            sb.append('{');
            hexString = Integer.toHexString(System.identityHashCode(obj));
        }
        sb.append(hexString);
    }
}
