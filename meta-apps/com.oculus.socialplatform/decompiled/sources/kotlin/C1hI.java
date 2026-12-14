package kotlin;

import com.facebook.annotations.OkToExtend;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'PRE_INIT' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@OkToExtend
/* renamed from: X.1hI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hI {
    public static final /* synthetic */ C1hI[] $VALUES;
    public static final C1hI CLEANING;
    public static final C1hI DESTROYED;
    public static final C1hI INITIALIZING;
    public static final C1hI INITIALIZING_WITH_CLEAN_PENDING;
    public static final C1hI MAILBOX_ERROR;
    public static final C1hI PRE_INIT;
    public static final C1hI READY;
    public static final C1hI START_CLEAN_UP;
    public static final C1hI START_INIT;

    static {
        final String str = "PRE_INIT";
        final int i = 0;
        C1hI c1hI = new C1hI(str, i) { // from class: X.1hQ
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                        return C1hI.START_INIT;
                    case MAILBOX_READY:
                    case MAILBOX_HIT_ERROR:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                    case CLEAN_UP:
                        return C1hI.DESTROYED;
                }
            }
        };
        PRE_INIT = c1hI;
        final String str2 = "START_INIT";
        final int i2 = 1;
        C1hI c1hI2 = new C1hI(str2, i2) { // from class: X.1hK
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                        return C1hI.INITIALIZING;
                    case MAILBOX_READY:
                        return C1hI.READY;
                    case MAILBOX_HIT_ERROR:
                        return C1hI.MAILBOX_ERROR;
                    case CLEAN_UP:
                        return C1hI.INITIALIZING_WITH_CLEAN_PENDING;
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                }
            }
        };
        START_INIT = c1hI2;
        final String str3 = "INITIALIZING";
        final int i3 = 2;
        C1hI c1hI3 = new C1hI(str3, i3) { // from class: X.1hJ
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                        return C1hI.INITIALIZING;
                    case MAILBOX_READY:
                        return C1hI.READY;
                    case MAILBOX_HIT_ERROR:
                        return C1hI.MAILBOX_ERROR;
                    case CLEAN_UP:
                        return C1hI.INITIALIZING_WITH_CLEAN_PENDING;
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                }
            }
        };
        INITIALIZING = c1hI3;
        final String str4 = "READY";
        final int i4 = 3;
        C1hI c1hI4 = new C1hI(str4, i4) { // from class: X.1hN
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                        return C1hI.READY;
                    case MAILBOX_READY:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                    case MAILBOX_HIT_ERROR:
                        return C1hI.MAILBOX_ERROR;
                    case CLEAN_UP:
                        return C1hI.START_CLEAN_UP;
                }
            }
        };
        READY = c1hI4;
        final String str5 = "INITIALIZING_WITH_CLEAN_PENDING";
        final int i5 = 4;
        C1hI c1hI5 = new C1hI(str5, i5) { // from class: X.1hM
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                    case CLEAN_UP:
                        return C1hI.INITIALIZING_WITH_CLEAN_PENDING;
                    case MAILBOX_READY:
                        return C1hI.START_CLEAN_UP;
                    case MAILBOX_HIT_ERROR:
                        return C1hI.MAILBOX_ERROR;
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                }
            }
        };
        INITIALIZING_WITH_CLEAN_PENDING = c1hI5;
        final String str6 = "START_CLEAN_UP";
        final int i6 = 5;
        C1hI c1hI6 = new C1hI(str6, i6) { // from class: X.1hP
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                    case CLEAN_UP:
                        return C1hI.CLEANING;
                    case MAILBOX_READY:
                    case MAILBOX_HIT_ERROR:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                    case CLEAN_UP_READY:
                        return C1hI.DESTROYED;
                }
            }
        };
        START_CLEAN_UP = c1hI6;
        final String str7 = "CLEANING";
        final int i7 = 6;
        C1hI c1hI7 = new C1hI(str7, i7) { // from class: X.1hO
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                    case CLEAN_UP:
                        return C1hI.CLEANING;
                    case MAILBOX_READY:
                    case MAILBOX_HIT_ERROR:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                    case CLEAN_UP_READY:
                        return C1hI.DESTROYED;
                }
            }
        };
        CLEANING = c1hI7;
        final String str8 = "MAILBOX_ERROR";
        final int i8 = 7;
        C1hI c1hI8 = new C1hI(str8, i8) { // from class: X.1hL
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                        return C1hI.MAILBOX_ERROR;
                    case MAILBOX_READY:
                    case MAILBOX_HIT_ERROR:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                    case CLEAN_UP:
                        return C1hI.START_CLEAN_UP;
                    case CLEAN_UP_READY:
                        return C1hI.DESTROYED;
                }
            }
        };
        MAILBOX_ERROR = c1hI8;
        final String str9 = "DESTROYED";
        final int i9 = 8;
        C1hI c1hI9 = new C1hI(str9, i9) { // from class: X.1hR
            {
                C1gM c1gM = null;
            }

            @Override // kotlin.C1hI
            public C1hI processAction(EnumC07801gG enumC07801gG) {
                switch (enumC07801gG) {
                    case RUN_WITH_MAILBOX:
                    case MAILBOX_HIT_ERROR:
                    case CLEAN_UP:
                    case CLEAN_UP_READY:
                        return C1hI.DESTROYED;
                    case MAILBOX_READY:
                    default:
                        throw C1hI.A00(this, enumC07801gG);
                }
            }
        };
        DESTROYED = c1hI9;
        $VALUES = new C1hI[]{c1hI, c1hI2, c1hI3, c1hI4, c1hI5, c1hI6, c1hI7, c1hI8, c1hI9};
    }

    public static IllegalStateException A00(Object obj, Object obj2) {
        return new IllegalStateException(obj + " can't accept: " + obj2);
    }

    public static C1hI valueOf(String str) {
        return (C1hI) Enum.valueOf(C1hI.class, str);
    }

    public static C1hI[] values() {
        return (C1hI[]) $VALUES.clone();
    }

    public C1hI processAction(EnumC07801gG enumC07801gG) {
        return DESTROYED;
    }

    public /* synthetic */ C1hI(String str, int i, C1gM c1gM) {
        this(str, i);
    }

    public C1hI(String str, int i) {
    }
}
