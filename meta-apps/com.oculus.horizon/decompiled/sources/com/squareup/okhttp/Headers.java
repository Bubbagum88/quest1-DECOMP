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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class Headers {
    public final String[] namesAndValues;

    public static final class Builder {
        public final List<String> namesAndValues = AnonymousClass000.A0k(20);

        public Builder removeAll(String str) {
            int i = 0;
            while (i < this.namesAndValues.size()) {
                if (str.equalsIgnoreCase(C08530qc.A0o(this.namesAndValues, i))) {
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
                    char cCharAt = str.charAt(i);
                    if (cCharAt <= 31 || cCharAt >= 127) {
                        Object[] objArr = new Object[3];
                        AnonymousClass000.A1G(objArr, cCharAt, 0);
                        AnonymousClass000.A1G(objArr, i, 1);
                        objArr[2] = str;
                        str3 = String.format("Unexpected char %#04x at %d in header name: %s", objArr);
                        break;
                    }
                }
                if (str2 != null) {
                    int length2 = str2.length();
                    for (int i2 = 0; i2 < length2; i2++) {
                        char cCharAt2 = str2.charAt(i2);
                        if (cCharAt2 <= 31 || cCharAt2 >= 127) {
                            Object[] objArr2 = new Object[3];
                            AnonymousClass000.A1G(objArr2, cCharAt2, 0);
                            AnonymousClass000.A1G(objArr2, i2, 1);
                            objArr2[2] = str2;
                            str3 = String.format("Unexpected char %#04x at %d in header value: %s", objArr2);
                        }
                    }
                    return;
                }
                str3 = "value == null";
            }
            throw AnonymousClass000.A0H(str3);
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
            } while (!str.equalsIgnoreCase(C08530qc.A0o(this.namesAndValues, size)));
            return C08530qc.A0o(this.namesAndValues, size + 1);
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
            int iIndexOf = str.indexOf(":");
            if (iIndexOf != -1) {
                add(str.substring(0, iIndexOf).trim(), str.substring(iIndexOf + 1));
                return this;
            }
            throw AnonymousClass000.A0H(C003303x.A02("Unexpected header: ", str));
        }

        public Builder addLenient(String str) {
            int iIndexOf = str.indexOf(":", 1);
            if (iIndexOf != -1) {
                addLenient(str.substring(0, iIndexOf), str.substring(iIndexOf + 1));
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
        String strA0B;
        if (map != null) {
            String[] strArr = new String[map.size() << 1];
            Iterator itA0n = AnonymousClass000.A0n(map);
            int i = 0;
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                if (entryA0p.getKey() == null || entryA0p.getValue() == null) {
                    strA0B = "Headers cannot be null";
                } else {
                    String strTrim = AnonymousClass000.A0a(entryA0p).trim();
                    String strTrim2 = AnonymousClass001.A02(entryA0p).trim();
                    if (strTrim.length() != 0 && strTrim.indexOf(0) == -1 && strTrim2.indexOf(0) == -1) {
                        strArr[i] = strTrim;
                        strArr[i + 1] = strTrim2;
                        i += 2;
                    } else {
                        strA0B = C003303x.A0B("Unexpected header: ", strTrim, ": ", strTrim2);
                    }
                }
            }
            return new Headers(strArr);
        }
        strA0B = "Expected map with header names and values";
        throw AnonymousClass000.A0H(strA0B);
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
        ArrayList arrayListA0k = null;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(name(i))) {
                if (arrayListA0k == null) {
                    arrayListA0k = AnonymousClass000.A0k(2);
                }
                arrayListA0k.add(value(i));
            }
        }
        return arrayListA0k != null ? Collections.unmodifiableList(arrayListA0k) : Collections.emptyList();
    }

    public Map<String, List<String>> toMultimap() {
        LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String strName = name(i);
            List listA0u = C08540qd.A0u(strName, linkedHashMapA0r);
            if (listA0u == null) {
                listA0u = AnonymousClass000.A0k(2);
                linkedHashMapA0r.put(strName, listA0u);
            }
            listA0u.add(value(i));
        }
        return linkedHashMapA0r;
    }

    public String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            sbA0b.append(name(i));
            sbA0b.append(": ");
            sbA0b.append(value(i));
            sbA0b.append(LogCatCollector.NEWLINE);
        }
        return sbA0b.toString();
    }

    public Headers(Builder builder) {
        List<String> list = builder.namesAndValues;
        this.namesAndValues = (String[]) list.toArray(new String[list.size()]);
    }

    public static Headers of(String... strArr) {
        String strA0B;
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
                        strA0B = "Headers cannot be null";
                        break;
                    }
                } else {
                    for (int i2 = 0; i2 < length; i2 += 2) {
                        String str = strArr2[i2];
                        String str2 = strArr2[i2 + 1];
                        if (str.length() == 0 || str.indexOf(0) != -1 || str2.indexOf(0) != -1) {
                            strA0B = C003303x.A0B("Unexpected header: ", str, ": ", str2);
                        }
                    }
                    return new Headers(strArr2);
                }
            }
        } else {
            strA0B = "Expected alternating header names and values";
        }
        throw AnonymousClass000.A0H(strA0B);
    }

    public String get(String str) {
        return get(this.namesAndValues, str);
    }

    public Headers(String[] strArr) {
        this.namesAndValues = strArr;
    }
}
