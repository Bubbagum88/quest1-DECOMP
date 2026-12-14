package com.squareup.okhttp;

import com.facebook.acra.LogCatCollector;
import com.squareup.okhttp.internal.http.HttpDate;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeSet;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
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
            String str3;
            if (str == null) {
                str3 = "name == null";
            } else if (str.isEmpty()) {
                str3 = "name is empty";
            } else {
                int length = str.length();
                for (int i = 0; i < length; i++) {
                    char charAt = str.charAt(i);
                    if (charAt <= 31 || charAt >= 127) {
                        str3 = String.format("Unexpected char %#04x at %d in header name: %s", Integer.valueOf(charAt), Integer.valueOf(i), str);
                        break;
                    }
                }
                if (str2 != null) {
                    int length2 = str2.length();
                    for (int i2 = 0; i2 < length2; i2++) {
                        char charAt2 = str2.charAt(i2);
                        if (charAt2 <= 31 || charAt2 >= 127) {
                            str3 = String.format("Unexpected char %#04x at %d in header value: %s", Integer.valueOf(charAt2), Integer.valueOf(i2), str2);
                        }
                    }
                    return;
                }
                str3 = "value == null";
            }
            throw AnonymousClass001.A0M(str3);
        }

        public Builder addLenient(String str, String str2) {
            this.namesAndValues.add(str);
            this.namesAndValues.add(str2.trim());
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

        public Builder add(String str, String str2) {
            checkNameAndValue(str, str2);
            addLenient(str, str2);
            return this;
        }

        public Builder set(String str, String str2) {
            checkNameAndValue(str, str2);
            removeAll(str);
            addLenient(str, str2);
            return this;
        }

        public Builder add(String str) {
            int indexOf = str.indexOf(":");
            if (indexOf != -1) {
                add(C1Gf.A0P(str, indexOf).trim(), C1Gf.A0I(indexOf, str));
                return this;
            }
            throw AnonymousClass001.A0M(C03K.A05("Unexpected header: ", str));
        }

        public Builder addLenient(String str) {
            int indexOf = str.indexOf(":", 1);
            if (indexOf != -1) {
                addLenient(C1Gf.A0P(str, indexOf), C1Gf.A0I(indexOf, str));
                return this;
            }
            if (str.startsWith(":")) {
                str = str.substring(1);
            }
            addLenient("", str);
            return this;
        }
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

    public static Headers of(Map<String, String> map) {
        String str;
        if (map != null) {
            String[] strArr = new String[map.size() << 1];
            Iterator A0t = AnonymousClass001.A0t(map);
            int i = 0;
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                if (A0w.getKey() == null || A0w.getValue() == null) {
                    str = "Headers cannot be null";
                } else {
                    String trim = AnonymousClass001.A0f(A0w).trim();
                    String trim2 = C1Ge.A0o(A0w).trim();
                    if (trim.length() != 0 && trim.indexOf(0) == -1 && trim2.indexOf(0) == -1) {
                        strArr[i] = trim;
                        strArr[i + 1] = trim2;
                        i += 2;
                    } else {
                        str = C03K.A0E("Unexpected header: ", trim, ": ", trim2);
                    }
                }
            }
            return new Headers(strArr);
        }
        str = "Expected map with header names and values";
        throw AnonymousClass001.A0M(str);
    }

    public Date getDate(String str) {
        String str2 = get(this.namesAndValues, str);
        if (str2 != null) {
            return HttpDate.parse(str2);
        }
        return null;
    }

    public String name(int i) {
        int i2 = i << 1;
        if (i2 < 0) {
            return null;
        }
        String[] strArr = this.namesAndValues;
        if (i2 < strArr.length) {
            return strArr[i2];
        }
        return null;
    }

    public Set<String> names() {
        TreeSet treeSet = new TreeSet(String.CASE_INSENSITIVE_ORDER);
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            treeSet.add(name(i));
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

    public String value(int i) {
        int i2 = (i << 1) + 1;
        if (i2 < 0) {
            return null;
        }
        String[] strArr = this.namesAndValues;
        if (i2 < strArr.length) {
            return strArr[i2];
        }
        return null;
    }

    public List<String> values(String str) {
        int length = this.namesAndValues.length >> 1;
        ArrayList arrayList = null;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(name(i))) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0n(2);
                }
                arrayList.add(value(i));
            }
        }
        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.emptyList();
    }

    public Map<String, List<String>> toMultimap() {
        LinkedHashMap A0S = C1Gf.A0S();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String name = name(i);
            List A0u = AnonymousClass001.A0u(name, A0S);
            if (A0u == null) {
                A0u = AnonymousClass001.A0n(2);
                A0S.put(name, A0u);
            }
            A0u.add(value(i));
        }
        return A0S;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            A0g.append(name(i));
            A0g.append(": ");
            A0g.append(value(i));
            A0g.append(LogCatCollector.NEWLINE);
        }
        return A0g.toString();
    }

    public Headers(Builder builder) {
        this.namesAndValues = C1Gd.A1b(builder.namesAndValues);
    }

    public static Headers of(String... strArr) {
        String str;
        if (strArr != null && strArr.length % 2 == 0) {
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

    public String get(String str) {
        return get(this.namesAndValues, str);
    }

    public Headers(String[] strArr) {
        this.namesAndValues = strArr;
    }
}
