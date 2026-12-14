package kotlin;

import com.oculus.messengervr.interfaces.MqttClientTypes;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'DEFAULT' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.07y, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07y {
    public static final /* synthetic */ C07y[] $VALUES;
    public static final C07y DEFAULT;
    public static final C07y STRING;

    public abstract AnonymousClass075 serialize(Long l);

    static {
        final String str = MqttClientTypes.DEFAULT_CLIENT_TYPE;
        final int i = 0;
        C07y c07y = new C07y(str, i) { // from class: X.0ng
            @Override // kotlin.C07y
            public AnonymousClass075 serialize(Long l) {
                return new C04700ni(l);
            }
        };
        DEFAULT = c07y;
        final String str2 = "STRING";
        final int i2 = 1;
        C07y c07y2 = new C07y(str2, i2) { // from class: X.0nf
            @Override // kotlin.C07y
            public AnonymousClass075 serialize(Long l) {
                return new C04700ni(String.valueOf(l));
            }
        };
        STRING = c07y2;
        $VALUES = new C07y[]{c07y, c07y2};
    }

    public static C07y valueOf(String str) {
        return (C07y) Enum.valueOf(C07y.class, str);
    }

    public static C07y[] values() {
        return (C07y[]) $VALUES.clone();
    }

    public C07y(String str, int i) {
    }
}
