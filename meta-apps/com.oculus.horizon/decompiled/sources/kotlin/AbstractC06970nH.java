package kotlin;

import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06970nH<ValueType> {
    public static final AbstractC06970nH<String> A03 = new AbstractC06970nH<String>() { // from class: X.0SG
        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A01(SharedPreferences sharedPreferences, Object obj, @Nullable String str) {
            return sharedPreferences.getString(str, (String) obj);
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A02(Bundle bundle, Object obj, @Nullable String str) {
            return bundle.getString(str, (String) obj);
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A03(SharedPreferences.Editor editor, String str, String str2) {
            editor.putString(str, str2);
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A04(Bundle bundle, String str, String str2) {
            bundle.putString(str, str2);
        }

        @Override // kotlin.AbstractC06970nH
        public final Class<?> A00() {
            return String.class;
        }
    };
    public static final AbstractC06970nH<Integer> A01 = new AbstractC06970nH<Integer>() { // from class: X.0S0
        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A01(SharedPreferences sharedPreferences, Object obj, @Nullable String str) {
            Integer num = (Integer) obj;
            return Integer.valueOf(sharedPreferences.getInt(str, num == null ? 0 : num.intValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A02(Bundle bundle, Object obj, @Nullable String str) {
            Integer num = (Integer) obj;
            return Integer.valueOf(bundle.getInt(str, num == null ? 0 : num.intValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A03(SharedPreferences.Editor editor, String str, Integer num) {
            editor.putInt(str, num.intValue());
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A04(Bundle bundle, String str, Integer num) {
            bundle.putInt(str, num.intValue());
        }

        @Override // kotlin.AbstractC06970nH
        public final Class<?> A00() {
            return Integer.class;
        }
    };
    public static final AbstractC06970nH<Boolean> A00 = new AbstractC06970nH<Boolean>() { // from class: X.0Ru
        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A01(SharedPreferences sharedPreferences, Object obj, @Nullable String str) {
            Boolean bool = (Boolean) obj;
            return Boolean.valueOf(sharedPreferences.getBoolean(str, bool == null ? false : bool.booleanValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A02(Bundle bundle, Object obj, @Nullable String str) {
            Boolean bool = (Boolean) obj;
            return Boolean.valueOf(bundle.getBoolean(str, bool == null ? false : bool.booleanValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A03(SharedPreferences.Editor editor, String str, Boolean bool) {
            editor.putBoolean(str, AnonymousClass000.A1X(bool));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A04(Bundle bundle, String str, Boolean bool) {
            bundle.putBoolean(str, AnonymousClass000.A1X(bool));
        }

        @Override // kotlin.AbstractC06970nH
        public final Class<?> A00() {
            return Boolean.class;
        }
    };
    public static final AbstractC06970nH<Long> A02 = new AbstractC06970nH<Long>() { // from class: X.0Rt
        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A01(SharedPreferences sharedPreferences, Object obj, @Nullable String str) {
            Long l = (Long) obj;
            return Long.valueOf(sharedPreferences.getLong(str, l == null ? Long.MAX_VALUE : l.longValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ Object A02(Bundle bundle, Object obj, @Nullable String str) {
            Long l = (Long) obj;
            return Long.valueOf(bundle.getLong(str, l == null ? Long.MAX_VALUE : l.longValue()));
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A03(SharedPreferences.Editor editor, String str, Long l) {
            editor.putLong(str, l.longValue());
        }

        @Override // kotlin.AbstractC06970nH
        public final /* bridge */ /* synthetic */ void A04(Bundle bundle, String str, Long l) {
            bundle.putLong(str, l.longValue());
        }

        @Override // kotlin.AbstractC06970nH
        public final Class<?> A00() {
            return Long.class;
        }
    };

    public abstract Class<?> A00();

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/SharedPreferences;Ljava/lang/String;TValueType;)TValueType; */
    public abstract Object A01(SharedPreferences sharedPreferences, Object obj, @Nullable String str);

    /* JADX WARN: Incorrect types in method signature: (Landroid/os/Bundle;Ljava/lang/String;TValueType;)TValueType; */
    public abstract Object A02(Bundle bundle, Object obj, @Nullable String str);

    public abstract void A03(SharedPreferences.Editor editor, String str, ValueType valuetype);

    public abstract void A04(Bundle bundle, String str, ValueType valuetype);
}
