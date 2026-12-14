package kotlin;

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
/* loaded from: classes.dex */
public final class LA {
    public static final /* synthetic */ LA[] $VALUES;
    public static final LA BOOLEAN;
    public static final LA BYTE_STRING;
    public static final LA DOUBLE;
    public static final LA ENUM;
    public static final LA FLOAT;
    public static final LA INT;
    public static final LA LONG;
    public static final LA MESSAGE;
    public static final LA STRING;
    public static final LA VOID;
    public final Class<?> boxedType;
    public final Object defaultDefault;
    public final Class<?> type;

    static {
        LA la = new LA("VOID", 0, Void.class, Void.class, null);
        VOID = la;
        Class cls = Integer.TYPE;
        LA la2 = new LA("INT", 1, cls, Integer.class, 0);
        INT = la2;
        LA la3 = new LA("LONG", 2, Long.TYPE, Long.class, 0L);
        LONG = la3;
        LA la4 = new LA("FLOAT", 3, Float.TYPE, Float.class, Float.valueOf(0.0f));
        FLOAT = la4;
        LA la5 = new LA("DOUBLE", 4, Double.TYPE, Double.class, Double.valueOf(0.0d));
        DOUBLE = la5;
        LA la6 = new LA("BOOLEAN", 5, Boolean.TYPE, Boolean.class, false);
        BOOLEAN = la6;
        LA la7 = new LA("STRING", 6, String.class, String.class, "");
        STRING = la7;
        LA la8 = new LA("BYTE_STRING", 7, AbstractC0141Ll.class, AbstractC0141Ll.class, AbstractC0141Ll.A00);
        BYTE_STRING = la8;
        LA la9 = new LA("ENUM", 8, cls, Integer.class, null);
        ENUM = la9;
        LA la10 = new LA("MESSAGE", 9, Object.class, Object.class, null);
        MESSAGE = la10;
        $VALUES = new LA[]{la, la2, la3, la4, la5, la6, la7, la8, la9, la10};
    }

    public static LA valueOf(String str) {
        return (LA) Enum.valueOf(LA.class, str);
    }

    public static LA[] values() {
        return (LA[]) $VALUES.clone();
    }

    public boolean isValidType(Class<?> cls) {
        return this.type.isAssignableFrom(cls);
    }

    public LA(String str, int i, Class cls, Class cls2, Object obj) {
        this.type = cls;
        this.boxedType = cls2;
        this.defaultDefault = obj;
    }

    public Class<?> getBoxedType() {
        return this.boxedType;
    }

    public Object getDefaultDefault() {
        return this.defaultDefault;
    }

    public Class<?> getType() {
        return this.type;
    }
}
