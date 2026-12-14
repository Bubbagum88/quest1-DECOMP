package com.facebook.hermes.intl;

import X.AnonymousClass001;
import X.C06920gn;
import com.facebook.hermes.intl.JSObjects;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class OptionHelpers {

    public enum OptionType {
        BOOLEAN,
        STRING
    }

    public static Enum searchEnum(Class cls, Object obj) {
        if (obj instanceof JSObjects.UndefinedObject) {
            return Enum.valueOf(cls, "UNDEFINED");
        }
        if (obj instanceof JSObjects.NullObject) {
            return null;
        }
        String str = (String) obj;
        if (str.equals("2-digit")) {
            return Enum.valueOf(cls, "DIGIT2");
        }
        for (Enum r1 : (Enum[]) cls.getEnumConstants()) {
            if (r1.name().compareToIgnoreCase(str) == 0) {
                return r1;
            }
        }
        return null;
    }

    public static Object DefaultNumberOption(Object obj, Object obj2, Object obj3, Object obj4) {
        if (obj instanceof JSObjects.UndefinedObject) {
            return obj4;
        }
        if (obj instanceof Double) {
            double A00 = AnonymousClass001.A00(obj);
            if (!Double.isNaN(A00) && A00 <= AnonymousClass001.A00(obj3) && A00 >= AnonymousClass001.A00(obj2)) {
                return obj;
            }
        }
        throw C06920gn.A0M("Invalid number value !");
    }

    public static Object GetNumberOption(Object obj, String str, Object obj2, Object obj3, Object obj4) {
        return DefaultNumberOption(JSObjects.Get(obj, str), obj2, obj3, obj4);
    }

    public static Object GetOption(Object obj, String str, OptionType optionType, Object obj2, Object obj3) {
        Object Get = JSObjects.Get(obj, str);
        if (Get instanceof JSObjects.UndefinedObject) {
            return obj3;
        }
        if (Get instanceof JSObjects.NullObject) {
            Get = "";
        }
        if (optionType == OptionType.BOOLEAN && !(Get instanceof Boolean)) {
            throw C06920gn.A0M("Boolean option expected but not found");
        }
        if ((optionType != OptionType.STRING || (Get instanceof String)) && ((obj2 instanceof JSObjects.UndefinedObject) || Arrays.asList((Object[]) obj2).contains(Get))) {
            return Get;
        }
        throw C06920gn.A0M("String option expected but not found");
    }
}
