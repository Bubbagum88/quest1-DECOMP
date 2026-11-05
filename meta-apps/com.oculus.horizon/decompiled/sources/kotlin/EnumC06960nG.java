package kotlin;

import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'BLOCKED_COUNTRIES_HOSTNAME' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC06960nG {
    public static final /* synthetic */ EnumC06960nG[] $VALUES;
    public static final EnumC06960nG ANALYTIC_FB_UID;
    public static final EnumC06960nG ANALYTIC_IS_EMPLOYEE;
    public static final EnumC06960nG ANALYTIC_UID;
    public static final EnumC06960nG ANALYTIC_YEAR_CLASS;
    public static final EnumC06960nG BLOCKED_COUNTRIES_ANALYTICS_ENDPOINT;
    public static final EnumC06960nG BLOCKED_COUNTRIES_HN_TIMESTAMP;
    public static final EnumC06960nG BLOCKED_COUNTRIES_HOSTNAME;
    public static final EnumC06960nG LOGGING_HEALTH_STATS_SAMPLE_RATE;
    public static final EnumC06960nG LOG_ANALYTICS_EVENTS;
    public static final EnumC06960nG LOG_SR;
    public static final EnumC06960nG MQTT_DEVICE_CREDENTIALS_TIMESTAMP;
    public static final EnumC06960nG MQTT_DEVICE_ID;
    public static final EnumC06960nG MQTT_DEVICE_SECRET;
    public final String mPrefKey;
    public final AbstractC06970nH<?> mWrapper;

    static {
        AbstractC06970nH<String> abstractC06970nH = AbstractC06970nH.A03;
        EnumC06960nG enumC06960nG = new EnumC06960nG("BLOCKED_COUNTRIES_HOSTNAME", 0, "host_name_ipv6", abstractC06970nH);
        BLOCKED_COUNTRIES_HOSTNAME = enumC06960nG;
        EnumC06960nG enumC06960nG2 = new EnumC06960nG("BLOCKED_COUNTRIES_ANALYTICS_ENDPOINT", 1, "analytics_endpoint", abstractC06970nH);
        BLOCKED_COUNTRIES_ANALYTICS_ENDPOINT = enumC06960nG2;
        AbstractC06970nH<Long> abstractC06970nH2 = AbstractC06970nH.A02;
        EnumC06960nG enumC06960nG3 = new EnumC06960nG("BLOCKED_COUNTRIES_HN_TIMESTAMP", 2, "bc_host_name_timestamp", abstractC06970nH2);
        BLOCKED_COUNTRIES_HN_TIMESTAMP = enumC06960nG3;
        EnumC06960nG enumC06960nG4 = new EnumC06960nG("ANALYTIC_FB_UID", 3, "fb_uid", abstractC06970nH);
        ANALYTIC_FB_UID = enumC06960nG4;
        EnumC06960nG enumC06960nG5 = new EnumC06960nG("ANALYTIC_UID", 4, "user_id", abstractC06970nH);
        ANALYTIC_UID = enumC06960nG5;
        AbstractC06970nH<Boolean> abstractC06970nH3 = AbstractC06970nH.A00;
        EnumC06960nG enumC06960nG6 = new EnumC06960nG("ANALYTIC_IS_EMPLOYEE", 5, "is_employee", abstractC06970nH3);
        ANALYTIC_IS_EMPLOYEE = enumC06960nG6;
        AbstractC06970nH<Integer> abstractC06970nH4 = AbstractC06970nH.A01;
        EnumC06960nG enumC06960nG7 = new EnumC06960nG("ANALYTIC_YEAR_CLASS", 6, "year_class", abstractC06970nH4);
        ANALYTIC_YEAR_CLASS = enumC06960nG7;
        EnumC06960nG enumC06960nG8 = new EnumC06960nG("LOGGING_HEALTH_STATS_SAMPLE_RATE", 7, "logging_health_stats_sample_rate", abstractC06970nH4);
        LOGGING_HEALTH_STATS_SAMPLE_RATE = enumC06960nG8;
        EnumC06960nG enumC06960nG9 = new EnumC06960nG("LOG_ANALYTICS_EVENTS", 8, "log_analytic_events", abstractC06970nH3);
        LOG_ANALYTICS_EVENTS = enumC06960nG9;
        EnumC06960nG enumC06960nG10 = new EnumC06960nG("LOG_SR", 9, "log_sr", abstractC06970nH4);
        LOG_SR = enumC06960nG10;
        EnumC06960nG enumC06960nG11 = new EnumC06960nG("MQTT_DEVICE_ID", 10, "/settings/mqtt/id/mqtt_device_id", abstractC06970nH);
        MQTT_DEVICE_ID = enumC06960nG11;
        EnumC06960nG enumC06960nG12 = new EnumC06960nG("MQTT_DEVICE_SECRET", 11, "/settings/mqtt/id/mqtt_device_secret", abstractC06970nH);
        MQTT_DEVICE_SECRET = enumC06960nG12;
        EnumC06960nG enumC06960nG13 = new EnumC06960nG("MQTT_DEVICE_CREDENTIALS_TIMESTAMP", 12, "/settings/mqtt/id/timestamp", abstractC06970nH2);
        MQTT_DEVICE_CREDENTIALS_TIMESTAMP = enumC06960nG13;
        $VALUES = new EnumC06960nG[]{enumC06960nG, enumC06960nG2, enumC06960nG3, enumC06960nG4, enumC06960nG5, enumC06960nG6, enumC06960nG7, enumC06960nG8, enumC06960nG9, enumC06960nG10, enumC06960nG11, enumC06960nG12, enumC06960nG13};
    }

    public static ClassCastException A00(Object obj) {
        return new ClassCastException("Cannot cast" + obj.getClass());
    }

    public static EnumC06960nG valueOf(String str) {
        return (EnumC06960nG) Enum.valueOf(EnumC06960nG.class, str);
    }

    public static EnumC06960nG[] values() {
        return (EnumC06960nG[]) $VALUES.clone();
    }

    public <T> T get(Bundle bundle, @Nullable T t) {
        if (t == null || this.mWrapper.A00().isInstance(t)) {
            return (T) this.mWrapper.A02(bundle, t, name());
        }
        throw A00(t);
    }

    public <T> void set(SharedPreferences.Editor editor, @Nullable T t) {
        if (t != null && !this.mWrapper.A00().isInstance(t)) {
            throw A00(t);
        }
        this.mWrapper.A03(editor, name(), t);
    }

    public EnumC06960nG(String str, int i, String str2, AbstractC06970nH abstractC06970nH) {
        this.mPrefKey = str2;
        this.mWrapper = abstractC06970nH;
    }

    public String getPrefKey() {
        return this.mPrefKey;
    }

    public AbstractC06970nH<?> getWrapper() {
        return this.mWrapper;
    }

    public <T> T get(SharedPreferences sharedPreferences, @Nullable T t) {
        if (t != null && !this.mWrapper.A00().isInstance(t)) {
            throw A00(t);
        }
        return (T) this.mWrapper.A01(sharedPreferences, t, this.mPrefKey);
    }

    public <T> void set(SharedPreferences.Editor editor, String str, @Nullable T t) {
        if (t != null && !this.mWrapper.A00().isInstance(t)) {
            throw A00(t);
        }
        this.mWrapper.A03(editor, C003303x.A09(name(), "/", str), t);
    }

    public <T> void set(Bundle bundle, @Nullable T t) {
        if (t != null && !this.mWrapper.A00().isInstance(t)) {
            throw A00(t);
        }
        this.mWrapper.A04(bundle, name(), t);
    }
}
