package okhttp3.internal;

import X.AnonymousClass000;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Map;
import java.util.TreeMap;
import okhttp3.Headers;

/* loaded from: classes2.dex */
public final class JavaNetHeaders {
    public static final Comparator FIELD_NAME_COMPARATOR = new Comparator() { // from class: okhttp3.internal.JavaNetHeaders.1
        @Override // java.util.Comparator
        public int compare(String str, String str2) {
            if (str == str2) {
                return 0;
            }
            if (str == null) {
                return -1;
            }
            if (str2 == null) {
                return 1;
            }
            return String.CASE_INSENSITIVE_ORDER.compare(str, str2);
        }
    };

    public static Map toMultimap(Headers headers, String str) {
        TreeMap treeMap = new TreeMap(FIELD_NAME_COMPARATOR);
        int length = headers.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String[] strArr = headers.namesAndValues;
            int i2 = i << 1;
            String str2 = strArr[i2];
            String str3 = strArr[i2 + 1];
            ArrayList A0i = AnonymousClass000.A0i();
            Collection collection = (Collection) treeMap.get(str2);
            if (collection != null) {
                A0i.addAll(collection);
            }
            A0i.add(str3);
            treeMap.put(str2, Collections.unmodifiableList(A0i));
        }
        if (str != null) {
            treeMap.put(null, Collections.unmodifiableList(Collections.singletonList(str)));
        }
        return Collections.unmodifiableMap(treeMap);
    }
}
