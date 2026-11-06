package kotlin;

import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcelable;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1XS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XS {
    public static final /* synthetic */ C1XS[] $VALUES;
    public static final C1XS Binder;
    public static final C1XS Boolean;
    public static final C1XS Bundle;
    public static final C1XS Byte;
    public static final C1XS ByteArray;
    public static final C1XS Double;
    public static final C1XS Float;
    public static final C1XS IntArray;
    public static final C1XS Integer;
    public static final C1XS Interface;
    public static final C1XS List;
    public static final C1XS Long;
    public static final C1XS Map;
    public static final C1XS Parcelable;
    public static final C1XS ParcelableArray;
    public static final C1XS String;
    public static final C1XS StringArray;
    public static final C1XS StringList;

    static {
        C1XS c1xs = new C1XS("Parcelable", 0);
        Parcelable = c1xs;
        C1XS c1xs2 = new C1XS("Binder", 1);
        Binder = c1xs2;
        C1XS c1xs3 = new C1XS("StringList", 2);
        StringList = c1xs3;
        C1XS c1xs4 = new C1XS("List", 3);
        List = c1xs4;
        C1XS c1xs5 = new C1XS("Bundle", 4);
        Bundle = c1xs5;
        C1XS c1xs6 = new C1XS("ParcelableArray", 5);
        ParcelableArray = c1xs6;
        C1XS c1xs7 = new C1XS("StringArray", 6);
        StringArray = c1xs7;
        C1XS c1xs8 = new C1XS("ByteArray", 7);
        ByteArray = c1xs8;
        C1XS c1xs9 = new C1XS("Interface", 8);
        Interface = c1xs9;
        C1XS c1xs10 = new C1XS("IntArray", 9);
        IntArray = c1xs10;
        C1XS c1xs11 = new C1XS("Integer", 10);
        Integer = c1xs11;
        C1XS c1xs12 = new C1XS("Long", 11);
        Long = c1xs12;
        C1XS c1xs13 = new C1XS("Boolean", 12);
        Boolean = c1xs13;
        C1XS c1xs14 = new C1XS("Float", 13);
        Float = c1xs14;
        C1XS c1xs15 = new C1XS("Double", 14);
        Double = c1xs15;
        C1XS c1xs16 = new C1XS("String", 15);
        String = c1xs16;
        C1XS c1xs17 = new C1XS("Map", 16);
        Map = c1xs17;
        C1XS c1xs18 = new C1XS("Byte", 17);
        Byte = c1xs18;
        C1XS[] c1xsArr = new C1XS[18];
        c1xsArr[0] = c1xs;
        c1xsArr[1] = c1xs2;
        c1xsArr[2] = c1xs3;
        c1xsArr[3] = c1xs4;
        c1xsArr[4] = c1xs5;
        c1xsArr[5] = c1xs6;
        c1xsArr[6] = c1xs7;
        c1xsArr[7] = c1xs8;
        c1xsArr[8] = c1xs9;
        c1xsArr[9] = c1xs10;
        c1xsArr[10] = c1xs11;
        c1xsArr[11] = c1xs12;
        c1xsArr[12] = c1xs13;
        AnonymousClass000.A0u(c1xs14, c1xs15, c1xs16, c1xs17, c1xsArr);
        c1xsArr[17] = c1xs18;
        $VALUES = c1xsArr;
    }

    public static C1XS valueOf(String str) {
        return (C1XS) Enum.valueOf(C1XS.class, str);
    }

    public static C1XS[] values() {
        return (C1XS[]) $VALUES.clone();
    }

    public C1XS(String str, int i) {
    }

    public static C1XS fromField(Field field) {
        Class<?> type = field.getType();
        Class<?> componentType = type.getComponentType();
        if (type.isArray() && componentType != null && Parcelable.class.isAssignableFrom(componentType)) {
            return ParcelableArray;
        }
        if (type.isArray() && componentType != null && String.class.isAssignableFrom(componentType)) {
            return StringArray;
        }
        if (type.isArray() && componentType != null && Byte.TYPE.isAssignableFrom(componentType)) {
            return ByteArray;
        }
        if (type.isArray() && componentType != null && Integer.TYPE.isAssignableFrom(componentType)) {
            return IntArray;
        }
        if (Bundle.class.isAssignableFrom(type)) {
            return Bundle;
        }
        if (Parcelable.class.isAssignableFrom(type)) {
            return Parcelable;
        }
        if (IBinder.class.isAssignableFrom(type)) {
            return Binder;
        }
        if (IInterface.class.isAssignableFrom(type)) {
            return Interface;
        }
        if (type == List.class || type == ArrayList.class) {
            return (C1ZX.A00(field) != String.class || C1ZX.A02(field)) ? List : StringList;
        }
        if (type == Map.class || type == HashMap.class) {
            return Map;
        }
        if (type == Integer.TYPE || type == Integer.class) {
            return Integer;
        }
        if (type == Boolean.TYPE || type == Boolean.class) {
            return Boolean;
        }
        if (type == Long.TYPE || type == Long.class) {
            return Long;
        }
        if (type == Float.TYPE || type == Float.class) {
            return Float;
        }
        if (type == Double.TYPE || type == Double.class) {
            return Double;
        }
        if (type == Byte.TYPE || type == Byte.class) {
            return Byte;
        }
        if (type == String.class) {
            return String;
        }
        throw C04780kz.A0o(AnonymousClass000.A0P("Type is not yet usable with SafeParcelUtil: ", type));
    }
}
