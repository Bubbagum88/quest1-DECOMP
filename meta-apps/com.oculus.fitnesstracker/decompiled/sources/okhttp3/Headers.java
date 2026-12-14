package okhttp3;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.time.Instant;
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
import okhttp3.internal.http.HttpDate;

/* loaded from: classes2.dex */
public final class Headers {
    public final String[] namesAndValues;

    public final class Builder {
        public final List namesAndValues = AnonymousClass001.A0Q(20);

        public Builder removeAll(String str) {
            int i = 0;
            while (i < this.namesAndValues.size()) {
                if (str.equalsIgnoreCase(C06910gm.A0q(this.namesAndValues, i))) {
                    this.namesAndValues.remove(i);
                    this.namesAndValues.remove(i);
                    i -= 2;
                }
                i += 2;
            }
            return this;
        }

        public Builder add(String str) {
            int indexOf = str.indexOf(":");
            if (indexOf == -1) {
                throw AnonymousClass000.A0E(C000200j.A0E("Unexpected header: ", str));
            }
            add(str.substring(0, indexOf).trim(), str.substring(indexOf + 1));
            return this;
        }

        public Builder addAll(Headers headers) {
            int length = headers.namesAndValues.length >> 1;
            for (int i = 0; i < length; i++) {
                String[] strArr = headers.namesAndValues;
                int i2 = i << 1;
                addLenient(strArr[i2], strArr[i2 + 1]);
            }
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
            } while (!str.equalsIgnoreCase(C06910gm.A0q(this.namesAndValues, size)));
            return C06910gm.A0q(this.namesAndValues, size + 1);
        }

        public Builder set(String str, Instant instant) {
            if (instant == null) {
                throw AnonymousClass000.A0I(C000200j.A0H("value for name ", str, " == null"));
            }
            set(str, new Date(instant.toEpochMilli()));
            return this;
        }

        public Builder addUnsafeNonAscii(String str, String str2) {
            Headers.checkName(str);
            addLenient(str, str2);
            return this;
        }

        public Builder add(String str, Instant instant) {
            if (instant != null) {
                add(str, new Date(instant.toEpochMilli()));
                return this;
            }
            throw AnonymousClass000.A0I(C000200j.A0H("value for name ", str, " == null"));
        }

        public Builder addLenient(String str, String str2) {
            this.namesAndValues.add(str);
            this.namesAndValues.add(str2.trim());
            return this;
        }

        public Builder set(String str, Date date) {
            if (date != null) {
                set(str, HttpDate.format(date));
                return this;
            }
            throw AnonymousClass000.A0I(C000200j.A0H("value for name ", str, " == null"));
        }

        public Builder add(String str, String str2) {
            Headers.checkName(str);
            Headers.checkValue(str2, str);
            addLenient(str, str2);
            return this;
        }

        public Builder set(String str, String str2) {
            Headers.checkName(str);
            Headers.checkValue(str2, str);
            removeAll(str);
            addLenient(str, str2);
            return this;
        }

        public Builder add(String str, Date date) {
            if (date != null) {
                add(str, HttpDate.format(date));
                return this;
            }
            throw AnonymousClass000.A0I(C000200j.A0H("value for name ", str, " == null"));
        }
    }

    public static void checkName(String str) {
        if (str == null) {
            throw AnonymousClass000.A0I("name == null");
        }
        if (str.isEmpty()) {
            throw AnonymousClass000.A0E("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= ' ' || charAt >= 127) {
                throw AnonymousClass000.A0E(C06920gn.A0W("Unexpected char %#04x at %d in header name: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str}));
            }
        }
    }

    public static void checkValue(String str, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0I(C000200j.A0H("value for name ", str2, " == null"));
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= 31) {
                if (charAt != '\t') {
                    throw AnonymousClass000.A0E(C06920gn.A0W("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str2, str}));
                }
            } else {
                if (charAt >= 127) {
                    throw AnonymousClass000.A0E(C06920gn.A0W("Unexpected char %#04x at %d in %s value: %s", new Object[]{Integer.valueOf(charAt), Integer.valueOf(i), str2, str}));
                }
            }
        }
    }

    public static Headers of(Map map) {
        if (map == null) {
            throw AnonymousClass000.A0I("headers == null");
        }
        String[] strArr = new String[map.size() << 1];
        int i = 0;
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (A0p.getKey() == null || A0p.getValue() == null) {
                throw AnonymousClass000.A0E("Headers cannot be null");
            }
            String trim = AnonymousClass000.A0U(A0p).trim();
            String trim2 = ((String) A0p.getValue()).trim();
            checkName(trim);
            checkValue(trim2, trim);
            strArr[i] = trim;
            strArr[i + 1] = trim2;
            i += 2;
        }
        return new Headers(strArr);
    }

    public long byteCount() {
        int length = this.namesAndValues.length;
        long j = length << 1;
        for (int i = 0; i < length; i++) {
            j += r6[i].length();
        }
        return j;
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

    public Set names() {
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

    public Map toMultimap() {
        TreeMap treeMap = new TreeMap(String.CASE_INSENSITIVE_ORDER);
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String lowerCase = this.namesAndValues[i << 1].toLowerCase(Locale.US);
            List list = (List) treeMap.get(lowerCase);
            if (list == null) {
                list = AnonymousClass001.A0Q(2);
                treeMap.put(lowerCase, list);
            }
            list.add(this.namesAndValues[(i << 1) + 1]);
        }
        return treeMap;
    }

    public String value(int i) {
        return this.namesAndValues[(i << 1) + 1];
    }

    public List values(String str) {
        int length = this.namesAndValues.length >> 1;
        ArrayList arrayList = null;
        for (int i = 0; i < length; i++) {
            String[] strArr = this.namesAndValues;
            if (str.equalsIgnoreCase(strArr[i << 1])) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0Q(2);
                }
                arrayList.add(strArr[(i << 1) + 1]);
            }
        }
        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.emptyList();
    }

    public Headers(Builder builder) {
        this.namesAndValues = C06920gn.A0x(builder.namesAndValues);
    }

    public Instant getInstant(String str) {
        Date date = getDate(str);
        if (date != null) {
            return date.toInstant();
        }
        return null;
    }

    public String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        String[] strArr = this.namesAndValues;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            A0e.append(strArr[i2]);
            A0e.append(": ");
            A0e.append(strArr[i2 + 1]);
            A0e.append("\n");
        }
        return A0e.toString();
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
                            checkName(str2);
                            checkValue(str3, str2);
                        }
                        return new Headers(strArr2);
                    }
                }
            } else {
                str = "Expected alternating header names and values";
            }
            throw AnonymousClass000.A0E(str);
        }
        throw AnonymousClass000.A0I("namesAndValues == null");
    }
}
