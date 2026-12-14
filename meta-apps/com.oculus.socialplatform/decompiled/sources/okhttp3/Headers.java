package okhttp3;

import com.facebook.acra.LogCatCollector;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.TreeSet;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okhttp3.internal.http.HttpDate;

/* loaded from: classes.dex */
public final class Headers {
    public final String[] namesAndValues;

    public static final class Builder {
        public final List<String> namesAndValues = AnonymousClass001.A0n(20);

        public Builder removeAll(String str) {
            int i = 0;
            while (i < this.namesAndValues.size()) {
                if (str.equalsIgnoreCase(AnonymousClass001.A0e(this.namesAndValues, i))) {
                    this.namesAndValues.remove(i);
                    this.namesAndValues.remove(i);
                    i -= 2;
                }
                i += 2;
            }
            return this;
        }

        private void checkNameAndValue(String str, String str2) {
            if (str == null) {
                throw AnonymousClass001.A0O("name == null");
            }
            if (str.isEmpty()) {
                throw AnonymousClass001.A0M("name is empty");
            }
            int length = str.length();
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt <= ' ' || charAt >= 127) {
                    throw AnonymousClass001.A0M(AnonymousClass001.A0b("Unexpected char %#04x at %d in header name: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str}));
                }
            }
            if (str2 == null) {
                throw AnonymousClass001.A0O("value == null");
            }
            int length2 = str2.length();
            for (int i2 = 0; i2 < length2; i2++) {
                char charAt2 = str2.charAt(i2);
                if (charAt2 <= 31) {
                    if (charAt2 != '\t') {
                        throw AnonymousClass001.A0M(AnonymousClass001.A0b("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                    }
                } else {
                    if (charAt2 >= 127) {
                        throw AnonymousClass001.A0M(AnonymousClass001.A0b("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt2), Integer.valueOf(i2), str, str2}));
                    }
                }
            }
        }

        public Builder add(String str) {
            int indexOf = str.indexOf(":");
            if (indexOf == -1) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Unexpected header: ")));
            }
            add(str.substring(0, indexOf).trim(), str.substring(indexOf + 1));
            return this;
        }

        public Builder addLenient(String str) {
            int indexOf = str.indexOf(":", 1);
            if (indexOf != -1) {
                addLenient(str.substring(0, indexOf), str.substring(indexOf + 1));
                return this;
            }
            if (str.startsWith(":")) {
                str = str.substring(1);
            }
            addLenient("", str);
            return this;
        }

        public Headers build() {
            return new Headers(this);
        }

        public String get(String str) {
            int size = this.namesAndValues.size();
            do {
                size -= 2;
                if (size < 0) {
                    return null;
                }
            } while (!str.equalsIgnoreCase(AnonymousClass001.A0e(this.namesAndValues, size)));
            return AnonymousClass001.A0e(this.namesAndValues, size + 1);
        }

        public Builder set(String str, String str2) {
            checkNameAndValue(str, str2);
            removeAll(str);
            addLenient(str, str2);
            return this;
        }

        public Builder add(String str, String str2) {
            checkNameAndValue(str, str2);
            addLenient(str, str2);
            return this;
        }

        public Builder addLenient(String str, String str2) {
            this.namesAndValues.add(str);
            this.namesAndValues.add(str2.trim());
            return this;
        }
    }

    public static Headers of(Map<String, String> map) {
        if (map == null) {
            throw AnonymousClass001.A0O("headers == null");
        }
        String[] strArr = new String[map.size() << 1];
        Iterator A0t = AnonymousClass001.A0t(map);
        int i = 0;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (A0w.getKey() == null || A0w.getValue() == null) {
                throw AnonymousClass001.A0M("Headers cannot be null");
            }
            String trim = AnonymousClass001.A0f(A0w).trim();
            String trim2 = ((String) A0w.getValue()).trim();
            if (trim.length() == 0 || trim.indexOf(0) != -1 || trim2.indexOf(0) != -1) {
                throw AnonymousClass001.A0M(C03K.A0E("Unexpected header: ", trim, ": ", trim2));
            }
            strArr[i] = trim;
            strArr[i + 1] = trim2;
            i += 2;
        }
        return new Headers(strArr);
    }

    public boolean equals(Object obj) {
        return (obj instanceof Headers) && Arrays.equals(((Headers) obj).namesAndValues, this.namesAndValues);
    }

    public String get(String str) {
        return get(this.namesAndValues, str);
    }

    public Date getDate(String str) {
        String str2 = get(this.namesAndValues, str);
        if (str2 != null) {
            return HttpDate.parse(str2);
        }
        return null;
    }

    public int hashCode() {
        return Arrays.hashCode(this.namesAndValues);
    }

    public String name(int i) {
        return this.namesAndValues[i << 1];
    }

    public Set<String> names() {
        TreeSet treeSet = new TreeSet(String.CASE_INSENSITIVE_ORDER);
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            treeSet.add(this.namesAndValues[i << 1]);
        }
        return Collections.unmodifiableSet(treeSet);
    }

    public Builder newBuilder() {
        Builder builder = new Builder();
        Collections.addAll(builder.namesAndValues, this.namesAndValues);
        return builder;
    }

    public int size() {
        return this.namesAndValues.length >> 1;
    }

    public Map<String, List<String>> toMultimap() {
        TreeMap treeMap = new TreeMap(String.CASE_INSENSITIVE_ORDER);
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String lowerCase = this.namesAndValues[i << 1].toLowerCase(Locale.US);
            List A0u = AnonymousClass001.A0u(lowerCase, treeMap);
            if (A0u == null) {
                A0u = AnonymousClass001.A0n(2);
                treeMap.put(lowerCase, A0u);
            }
            A0u.add(this.namesAndValues[(i << 1) + 1]);
        }
        return treeMap;
    }

    public String value(int i) {
        return this.namesAndValues[(i << 1) + 1];
    }

    public List<String> values(String str) {
        int length = this.namesAndValues.length >> 1;
        ArrayList arrayList = null;
        for (int i = 0; i < length; i++) {
            String[] strArr = this.namesAndValues;
            if (str.equalsIgnoreCase(strArr[i << 1])) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0n(2);
                }
                arrayList.add(strArr[(i << 1) + 1]);
            }
        }
        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.emptyList();
    }

    public Headers(Builder builder) {
        List<String> list = builder.namesAndValues;
        this.namesAndValues = (String[]) list.toArray(new String[list.size()]);
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        String[] strArr = this.namesAndValues;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            A0g.append(strArr[i2]);
            A0g.append(": ");
            A0g.append(strArr[i2 + 1]);
            A0g.append(LogCatCollector.NEWLINE);
        }
        return A0g.toString();
    }

    public Headers(String[] strArr) {
        this.namesAndValues = strArr;
    }

    public static String get(String[] strArr, String str) {
        int length = strArr.length;
        do {
            length -= 2;
            if (length < 0) {
                return null;
            }
        } while (!str.equalsIgnoreCase(strArr[length]));
        return strArr[length + 1];
    }

    public static Headers of(String... strArr) {
        String str;
        if (strArr != null) {
            if (strArr.length % 2 == 0) {
                String[] strArr2 = (String[]) strArr.clone();
                int i = 0;
                while (true) {
                    int length = strArr2.length;
                    if (i < length) {
                        if (strArr2[i] != null) {
                            strArr2[i] = strArr2[i].trim();
                            i++;
                        } else {
                            str = "Headers cannot be null";
                            break;
                        }
                    } else {
                        for (int i2 = 0; i2 < length; i2 += 2) {
                            String str2 = strArr2[i2];
                            String str3 = strArr2[i2 + 1];
                            if (str2.length() == 0 || str2.indexOf(0) != -1 || str3.indexOf(0) != -1) {
                                str = C03K.A0E("Unexpected header: ", str2, ": ", str3);
                            }
                        }
                        return new Headers(strArr2);
                    }
                }
            } else {
                str = "Expected alternating header names and values";
            }
            throw AnonymousClass001.A0M(str);
        }
        throw AnonymousClass001.A0O("namesAndValues == null");
    }
}
