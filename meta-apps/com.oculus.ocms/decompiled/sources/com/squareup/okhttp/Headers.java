package com.squareup.okhttp;

import com.facebook.acra.LogCatCollector;
import com.oculus.appmanager.info.ApkUpdateStorage;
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
import kotlin.AnonymousClass008;

/* loaded from: classes.dex */
public final class Headers {
    public final String[] namesAndValues;

    public static final class Builder {
        public final List<String> namesAndValues = AnonymousClass000.A0d(20);

        public Builder removeAll(String str) {
            int i = 0;
            while (i < this.namesAndValues.size()) {
                if (str.equalsIgnoreCase(this.namesAndValues.get(i))) {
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
                        AnonymousClass000.A16(objArr, cCharAt, 0);
                        AnonymousClass000.A16(objArr, i, 1);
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
                            AnonymousClass000.A16(objArr2, cCharAt2, 0);
                            AnonymousClass000.A16(objArr2, i2, 1);
                            objArr2[2] = str2;
                            str3 = String.format("Unexpected char %#04x at %d in header value: %s", objArr2);
                        }
                    }
                    return;
                }
                str3 = "value == null";
            }
            throw AnonymousClass000.A0G(str3);
        }

        public Builder add(String str) {
            int iIndexOf = str.indexOf(ApkUpdateStorage.LIST_DELIMITER);
            if (iIndexOf == -1) {
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Unexpected header: ")));
            }
            add(str.substring(0, iIndexOf).trim(), str.substring(iIndexOf + 1));
            return this;
        }

        public Builder addLenient(String str) {
            int iIndexOf = str.indexOf(ApkUpdateStorage.LIST_DELIMITER, 1);
            if (iIndexOf != -1) {
                addLenient(str.substring(0, iIndexOf), str.substring(iIndexOf + 1));
                return this;
            }
            if (str.startsWith(ApkUpdateStorage.LIST_DELIMITER)) {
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
            } while (!str.equalsIgnoreCase(this.namesAndValues.get(size)));
            return this.namesAndValues.get(size + 1);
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
        String strA0D;
        if (map != null) {
            String[] strArr = new String[map.size() << 1];
            Iterator itA0g = AnonymousClass000.A0g(map);
            int i = 0;
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                if (entryA0h.getKey() == null || entryA0h.getValue() == null) {
                    strA0D = "Headers cannot be null";
                } else {
                    String strTrim = ((String) entryA0h.getKey()).trim();
                    String strTrim2 = ((String) entryA0h.getValue()).trim();
                    if (strTrim.length() != 0 && strTrim.indexOf(0) == -1 && strTrim2.indexOf(0) == -1) {
                        strArr[i] = strTrim;
                        strArr[i + 1] = strTrim2;
                        i += 2;
                    } else {
                        strA0D = AnonymousClass008.A0D("Unexpected header: ", strTrim, ": ", strTrim2);
                    }
                }
            }
            return new Headers(strArr);
        }
        strA0D = "Expected map with header names and values";
        throw AnonymousClass000.A0G(strA0D);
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

    public Map<String, List<String>> toMultimap() {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            String strName = name(i);
            List listA0d = (List) linkedHashMap.get(strName);
            if (listA0d == null) {
                listA0d = AnonymousClass000.A0d(2);
                linkedHashMap.put(strName, listA0d);
            }
            listA0d.add(value(i));
        }
        return linkedHashMap;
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
        ArrayList arrayListA0d = null;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(name(i))) {
                if (arrayListA0d == null) {
                    arrayListA0d = AnonymousClass000.A0d(2);
                }
                arrayListA0d.add(value(i));
            }
        }
        return arrayListA0d != null ? Collections.unmodifiableList(arrayListA0d) : Collections.emptyList();
    }

    public Headers(Builder builder) {
        List<String> list = builder.namesAndValues;
        this.namesAndValues = (String[]) list.toArray(new String[list.size()]);
    }

    public String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        int length = this.namesAndValues.length >> 1;
        for (int i = 0; i < length; i++) {
            sbA0U.append(name(i));
            sbA0U.append(": ");
            sbA0U.append(value(i));
            sbA0U.append(LogCatCollector.NEWLINE);
        }
        return sbA0U.toString();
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
        String strA0D;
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
                        strA0D = "Headers cannot be null";
                        break;
                    }
                } else {
                    for (int i2 = 0; i2 < length; i2 += 2) {
                        String str = strArr2[i2];
                        String str2 = strArr2[i2 + 1];
                        if (str.length() == 0 || str.indexOf(0) != -1 || str2.indexOf(0) != -1) {
                            strA0D = AnonymousClass008.A0D("Unexpected header: ", str, ": ", str2);
                        }
                    }
                    return new Headers(strArr2);
                }
            }
        } else {
            strA0D = "Expected alternating header names and values";
        }
        throw AnonymousClass000.A0G(strA0D);
    }

    public Headers(String[] strArr) {
        this.namesAndValues = strArr;
    }
}
