package X;

import com.facebook.react.uimanager.BaseViewManager;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'INT' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1C9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1C9 {
    public static final /* synthetic */ C1C9[] $VALUES;
    public static final C1C9 BOOLEAN;
    public static final C1C9 BYTE_STRING;
    public static final C1C9 DOUBLE;
    public static final C1C9 ENUM;
    public static final C1C9 FLOAT;
    public static final C1C9 INT;
    public static final C1C9 LONG;
    public static final C1C9 MESSAGE;
    public static final C1C9 STRING;
    public static final C1C9 VOID;
    public final Class boxedType;
    public final Object defaultDefault;
    public final Class type;

    static {
        C1C9 c1c9 = new C1C9("VOID", 0, Void.class, Void.class, null);
        VOID = c1c9;
        Class cls = Integer.TYPE;
        C1C9 c1c92 = new C1C9("INT", 1, cls, Integer.class, 0);
        INT = c1c92;
        C1C9 c1c93 = new C1C9("LONG", 2, Long.TYPE, Long.class, 0L);
        LONG = c1c93;
        C1C9 c1c94 = new C1C9("FLOAT", 3, Float.TYPE, Float.class, Float.valueOf(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER));
        FLOAT = c1c94;
        C1C9 c1c95 = new C1C9("DOUBLE", 4, Double.TYPE, Double.class, Double.valueOf(0.0d));
        DOUBLE = c1c95;
        C1C9 c1c96 = new C1C9("BOOLEAN", 5, Boolean.TYPE, Boolean.class, false);
        BOOLEAN = c1c96;
        C1C9 c1c97 = new C1C9("STRING", 6, String.class, String.class, "");
        STRING = c1c97;
        C1C9 c1c98 = new C1C9("BYTE_STRING", 7, AbstractC15371Au.class, AbstractC15371Au.class, AbstractC15371Au.A00);
        BYTE_STRING = c1c98;
        C1C9 c1c99 = new C1C9("ENUM", 8, cls, Integer.class, null);
        ENUM = c1c99;
        C1C9 c1c910 = new C1C9("MESSAGE", 9, Object.class, Object.class, null);
        MESSAGE = c1c910;
        $VALUES = new C1C9[]{c1c9, c1c92, c1c93, c1c94, c1c95, c1c96, c1c97, c1c98, c1c99, c1c910};
    }

    public static C1C9 valueOf(String str) {
        return (C1C9) Enum.valueOf(C1C9.class, str);
    }

    public static C1C9[] values() {
        return (C1C9[]) $VALUES.clone();
    }

    public boolean isValidType(Class cls) {
        return this.type.isAssignableFrom(cls);
    }

    public C1C9(String str, int i, Class cls, Class cls2, Object obj) {
        this.type = cls;
        this.boxedType = cls2;
        this.defaultDefault = obj;
    }

    public Class getBoxedType() {
        return this.boxedType;
    }

    public Object getDefaultDefault() {
        return this.defaultDefault;
    }

    public Class getType() {
        return this.type;
    }
}
