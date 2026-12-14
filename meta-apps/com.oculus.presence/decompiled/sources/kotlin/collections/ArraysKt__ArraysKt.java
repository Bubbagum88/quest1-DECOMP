package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import kotlin.Pair;
import kotlin.UByteArray;
import kotlin.UIntArray;
import kotlin.ULongArray;
import kotlin.UShortArray;
import kotlin.collections.unsigned.UArraysKt___UArraysKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ArraysKt__ArraysKt extends ArraysKt__ArraysJVMKt {
    public static final boolean contentDeepEquals(Object[] objArr, Object[] objArr2) {
        int length;
        if (objArr != objArr2) {
            if (objArr != null && objArr2 != null && (length = objArr.length) == objArr2.length) {
                for (int i = 0; i < length; i++) {
                    Object obj = objArr[i];
                    Object obj2 = objArr2[i];
                    if (obj != obj2) {
                        if (obj != null && obj2 != null) {
                            if (!(((obj instanceof Object[]) && (obj2 instanceof Object[])) ? contentDeepEquals((Object[]) obj, (Object[]) obj2) : ((obj instanceof byte[]) && (obj2 instanceof byte[])) ? Arrays.equals((byte[]) obj, (byte[]) obj2) : ((obj instanceof short[]) && (obj2 instanceof short[])) ? Arrays.equals((short[]) obj, (short[]) obj2) : ((obj instanceof int[]) && (obj2 instanceof int[])) ? Arrays.equals((int[]) obj, (int[]) obj2) : ((obj instanceof long[]) && (obj2 instanceof long[])) ? Arrays.equals((long[]) obj, (long[]) obj2) : ((obj instanceof float[]) && (obj2 instanceof float[])) ? Arrays.equals((float[]) obj, (float[]) obj2) : ((obj instanceof double[]) && (obj2 instanceof double[])) ? Arrays.equals((double[]) obj, (double[]) obj2) : ((obj instanceof char[]) && (obj2 instanceof char[])) ? Arrays.equals((char[]) obj, (char[]) obj2) : ((obj instanceof boolean[]) && (obj2 instanceof boolean[])) ? Arrays.equals((boolean[]) obj, (boolean[]) obj2) : ((obj instanceof UByteArray) && (obj2 instanceof UByteArray)) ? UArraysKt___UArraysKt.m627contentEqualskV0jMPg(((UByteArray) obj).storage, ((UByteArray) obj2).storage) : ((obj instanceof UShortArray) && (obj2 instanceof UShortArray)) ? UArraysKt___UArraysKt.m624contentEqualsFGO6Aew(((UShortArray) obj).storage, ((UShortArray) obj2).storage) : ((obj instanceof UIntArray) && (obj2 instanceof UIntArray)) ? UArraysKt___UArraysKt.m625contentEqualsKJPZfPQ(((UIntArray) obj).storage, ((UIntArray) obj2).storage) : ((obj instanceof ULongArray) && (obj2 instanceof ULongArray)) ? UArraysKt___UArraysKt.m629contentEqualslec5QzE(((ULongArray) obj).storage, ((ULongArray) obj2).storage) : obj.equals(obj2))) {
                            }
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public static final List flatten(Object[][] objArr) {
        Intrinsics.A03(objArr, 0);
        int i = 0;
        for (Object[] objArr2 : objArr) {
            i += objArr2.length;
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (Object[] objArr3 : objArr) {
            CollectionsKt__MutableCollectionsKt.addAll(A0w, objArr3);
        }
        return A0w;
    }

    public static final Object ifEmpty(Object[] objArr, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return objArr.length == 0 ? function0.invoke() : objArr;
    }

    public static final boolean isNullOrEmpty(Object[] objArr) {
        return objArr == null || objArr.length == 0;
    }

    public static final Pair unzip(Pair[] pairArr) {
        Intrinsics.A03(pairArr, 0);
        int length = pairArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        ArrayList A0w2 = AnonymousClass000.A0w(length);
        for (Pair pair : pairArr) {
            A0w.add(pair.first);
            A0w2.add(pair.second);
        }
        return new Pair(A0w, A0w2);
    }

    public static final String contentDeepToString(Object[] objArr) {
        if (objArr == null) {
            return StringFormatUtil.NULL_STRING;
        }
        int length = objArr.length;
        if (length > 429496729) {
            length = 429496729;
        }
        StringBuilder A0V = AnonymousClass003.A0V((length * 5) + 2);
        contentDeepToStringInternal$ArraysKt__ArraysKt(objArr, A0V, AnonymousClass000.A0v());
        return AnonymousClass001.A0u(A0V);
    }

    public static final void contentDeepToStringInternal$ArraysKt__ArraysKt(Object[] objArr, StringBuilder sb, List list) {
        String m641contentToString2csIQuQ;
        if (list.contains(objArr)) {
            sb.append("[...]");
            return;
        }
        list.add(objArr);
        sb.append('[');
        int length = objArr.length;
        for (int i = 0; i < length; i++) {
            if (i != 0) {
                AnonymousClass003.A0m(sb);
            }
            Object obj = objArr[i];
            if (obj == null) {
                m641contentToString2csIQuQ = StringFormatUtil.NULL_STRING;
            } else if (obj instanceof Object[]) {
                contentDeepToStringInternal$ArraysKt__ArraysKt((Object[]) obj, sb, list);
            } else {
                if (obj instanceof byte[]) {
                    m641contentToString2csIQuQ = Arrays.toString((byte[]) obj);
                } else if (obj instanceof short[]) {
                    m641contentToString2csIQuQ = Arrays.toString((short[]) obj);
                } else if (obj instanceof int[]) {
                    m641contentToString2csIQuQ = Arrays.toString((int[]) obj);
                } else if (obj instanceof long[]) {
                    m641contentToString2csIQuQ = Arrays.toString((long[]) obj);
                } else if (obj instanceof float[]) {
                    m641contentToString2csIQuQ = Arrays.toString((float[]) obj);
                } else if (obj instanceof double[]) {
                    m641contentToString2csIQuQ = Arrays.toString((double[]) obj);
                } else if (obj instanceof char[]) {
                    m641contentToString2csIQuQ = Arrays.toString((char[]) obj);
                } else if (obj instanceof boolean[]) {
                    m641contentToString2csIQuQ = Arrays.toString((boolean[]) obj);
                } else {
                    m641contentToString2csIQuQ = obj instanceof UByteArray ? UArraysKt___UArraysKt.m641contentToString2csIQuQ(((UByteArray) obj).storage) : obj instanceof UShortArray ? UArraysKt___UArraysKt.m645contentToStringd6D3K8(((UShortArray) obj).storage) : obj instanceof UIntArray ? UArraysKt___UArraysKt.m644contentToStringXUkPCBk(((UIntArray) obj).storage) : obj instanceof ULongArray ? UArraysKt___UArraysKt.m647contentToStringuLth9ew(((ULongArray) obj).storage) : obj.toString();
                }
                Intrinsics.A01(m641contentToString2csIQuQ);
            }
            sb.append(m641contentToString2csIQuQ);
        }
        sb.append(']');
        list.remove(AnonymousClass002.A0M(list));
    }
}
