package X;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'A0D' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1Wb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC27791Wb {
    public static final /* synthetic */ EnumC27791Wb[] A00;
    public static final EnumC27791Wb A01;
    public static final EnumC27791Wb A02;
    public static final EnumC27791Wb A03;
    public static final EnumC27791Wb A04;
    public static final EnumC27791Wb A05;
    public static final EnumC27791Wb A06;
    public static final EnumC27791Wb A07;
    public static final EnumC27791Wb A08;
    public static final EnumC27791Wb A09;
    public static final EnumC27791Wb A0A;
    public static final EnumC27791Wb A0B;
    public static final EnumC27791Wb A0C;
    public static final EnumC27791Wb A0D;
    public static final EnumC27791Wb A0E;
    public final String mParamName;
    public final EnumC27861Wi mType;

    static {
        EnumC27861Wi enumC27861Wi = EnumC27861Wi.BOOLEAN;
        EnumC27791Wb enumC27791Wb = new EnumC27791Wb(enumC27861Wi, "SHOULD_RUN_MDCC_NEEDLE_CHECK", "oculus_shared_deviceconfig_sessionless:should_run_mdcc_needle_check", 0);
        A0D = enumC27791Wb;
        EnumC27861Wi enumC27861Wi2 = EnumC27861Wi.DOUBLE;
        EnumC27791Wb enumC27791Wb2 = new EnumC27791Wb(enumC27861Wi2, "LOGGING_RATE_DEBUG_PARAM", "oculus_shared_deviceconfig:logging_rate_debug", 1);
        A06 = enumC27791Wb2;
        EnumC27791Wb enumC27791Wb3 = new EnumC27791Wb(enumC27861Wi2, "LOGGING_RATE_SUCCESS_PARAM", "oculus_shared_deviceconfig:logging_rate_success", 2);
        A0A = enumC27791Wb3;
        EnumC27791Wb enumC27791Wb4 = new EnumC27791Wb(enumC27861Wi2, "LOGGING_RATE_ERROR_PARAM", "oculus_shared_deviceconfig:logging_rate_error", 3);
        A07 = enumC27791Wb4;
        EnumC27791Wb enumC27791Wb5 = new EnumC27791Wb(enumC27861Wi2, "LOGGING_RATE_EXPOSURE_PARAM", "oculus_shared_deviceconfig:logging_rate_exposure", 4);
        A08 = enumC27791Wb5;
        EnumC27791Wb enumC27791Wb6 = new EnumC27791Wb(enumC27861Wi2, "LOGGING_RATE_FRESHNESS_PARAM", "oculus_shared_deviceconfig_sessionless:logging_rate_freshness", 5);
        A09 = enumC27791Wb6;
        EnumC27791Wb enumC27791Wb7 = new EnumC27791Wb(enumC27861Wi, "LIMIT_REACT_NATIVE_OTA_PACKAGES_PARAM", "oculus_shared_deviceconfig_sessionless:limit_react_native_ota_packages", 6);
        A05 = enumC27791Wb7;
        EnumC27791Wb enumC27791Wb8 = new EnumC27791Wb(EnumC27861Wi.STRING, "REACT_NATIVE_OTA_PACKAGES", "oculus_shared_deviceconfig:react_native_ota_packages", 7);
        A0C = enumC27791Wb8;
        EnumC27791Wb enumC27791Wb9 = new EnumC27791Wb(enumC27861Wi, "IS_EMPLOYEE_PARAM", "oculus_shared_deviceconfig_sessionless:is_employee", 8);
        A04 = enumC27791Wb9;
        EnumC27791Wb enumC27791Wb10 = new EnumC27791Wb(enumC27861Wi, "SHOULD_SCHEDULE_CHANGE_SAFETY_TEST_PARAM", "oculus_shared_deviceconfig:should_schedule_change_safety_test_v2", 9);
        A0E = enumC27791Wb10;
        EnumC27861Wi enumC27861Wi3 = EnumC27861Wi.LONG;
        EnumC27791Wb enumC27791Wb11 = new EnumC27791Wb(enumC27861Wi3, "AIDL_ASYNC_FETCH_DELAY", "oculus_shared_deviceconfig_sessionless:aidl_async_fetch_delay_millis", 10);
        A01 = enumC27791Wb11;
        EnumC27791Wb enumC27791Wb12 = new EnumC27791Wb(enumC27861Wi3, "ASYNC_FETCH_DELAY", "oculus_shared_deviceconfig_sessionless:async_fetch_delay_millis", 11);
        A02 = enumC27791Wb12;
        EnumC27791Wb enumC27791Wb13 = new EnumC27791Wb(enumC27861Wi3, "MAX_FETCH_BATCH_SIZE", "oculus_shared_deviceconfig_sessionless:max_fetch_batch_size", 12);
        A0B = enumC27791Wb13;
        EnumC27791Wb enumC27791Wb14 = new EnumC27791Wb(enumC27861Wi3, "FETCH_BATCH_DELAY_MILLIS", "oculus_shared_deviceconfig_sessionless:fetch_batch_delay_millis", 13);
        A03 = enumC27791Wb14;
        A00 = new EnumC27791Wb[]{enumC27791Wb, enumC27791Wb2, enumC27791Wb3, enumC27791Wb4, enumC27791Wb5, enumC27791Wb6, enumC27791Wb7, enumC27791Wb8, enumC27791Wb9, enumC27791Wb10, enumC27791Wb11, enumC27791Wb12, enumC27791Wb13, enumC27791Wb14, new EnumC27791Wb(enumC27861Wi, "DISABLE_V4_PARAMS_MAP", "oculus_shared_deviceconfig_sessionless:disable_v4_params_map", 14)};
    }

    public EnumC27791Wb(EnumC27861Wi enumC27861Wi, String str, String str2, int i) {
        this.mParamName = str2;
        this.mType = enumC27861Wi;
    }

    public static EnumC27791Wb[] values() {
        return (EnumC27791Wb[]) A00.clone();
    }
}
