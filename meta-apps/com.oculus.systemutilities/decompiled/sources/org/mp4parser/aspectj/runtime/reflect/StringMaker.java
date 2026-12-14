package org.mp4parser.aspectj.runtime.reflect;

import com.adobe.xmp.XMPConst;

/* loaded from: classes.dex */
final class StringMaker {
    static StringMaker longStringMaker;
    static StringMaker middleStringMaker;
    static StringMaker shortStringMaker;
    int cacheOffset;
    boolean shortTypeNames = true;
    boolean includeArgs = true;
    boolean includeThrows = false;
    boolean includeModifiers = false;
    boolean shortPrimaryTypeNames = false;
    boolean includeJoinPointTypeName = true;
    boolean includeEnclosingPoint = true;
    boolean shortKindName = true;

    StringMaker() {
    }

    static {
        StringMaker stringMaker = new StringMaker();
        shortStringMaker = stringMaker;
        stringMaker.shortTypeNames = true;
        StringMaker stringMaker2 = shortStringMaker;
        stringMaker2.includeArgs = false;
        stringMaker2.includeThrows = false;
        stringMaker2.includeModifiers = false;
        stringMaker2.shortPrimaryTypeNames = true;
        stringMaker2.includeJoinPointTypeName = false;
        stringMaker2.includeEnclosingPoint = false;
        stringMaker2.cacheOffset = 0;
        StringMaker stringMaker3 = new StringMaker();
        middleStringMaker = stringMaker3;
        stringMaker3.shortTypeNames = true;
        StringMaker stringMaker4 = middleStringMaker;
        stringMaker4.includeArgs = true;
        stringMaker4.includeThrows = false;
        stringMaker4.includeModifiers = false;
        stringMaker4.shortPrimaryTypeNames = false;
        shortStringMaker.cacheOffset = 1;
        StringMaker stringMaker5 = new StringMaker();
        longStringMaker = stringMaker5;
        stringMaker5.shortTypeNames = false;
        StringMaker stringMaker6 = longStringMaker;
        stringMaker6.includeArgs = true;
        stringMaker6.includeThrows = false;
        stringMaker6.includeModifiers = true;
        stringMaker6.shortPrimaryTypeNames = false;
        stringMaker6.shortKindName = false;
        stringMaker6.cacheOffset = 2;
    }

    static String makeKindName(String str) {
        int lastIndexOf = str.lastIndexOf(45);
        return lastIndexOf == -1 ? str : str.substring(lastIndexOf + 1);
    }

    private static String stripPackageName(String str) {
        int lastIndexOf = str.lastIndexOf(46);
        return lastIndexOf == -1 ? str : str.substring(lastIndexOf + 1);
    }

    final String makeTypeName(Class cls, String str, boolean z) {
        if (cls == null) {
            return "ANONYMOUS";
        }
        if (!cls.isArray()) {
            if (z) {
                return stripPackageName(str).replace('$', '.');
            }
            return str.replace('$', '.');
        }
        Class<?> componentType = cls.getComponentType();
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append(makeTypeName(componentType, componentType.getName(), z));
        stringBuffer.append(XMPConst.ARRAY_ITEM_NAME);
        return stringBuffer.toString();
    }

    public final String makeTypeName(Class cls) {
        return makeTypeName(cls, cls.getName(), this.shortTypeNames);
    }

    public final void addTypeNames(StringBuffer stringBuffer, Class[] clsArr) {
        for (int i = 0; i < clsArr.length; i++) {
            if (i > 0) {
                stringBuffer.append(", ");
            }
            stringBuffer.append(makeTypeName(clsArr[i]));
        }
    }
}
