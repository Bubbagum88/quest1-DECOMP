package X;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.msys.mci.Settings;

/* renamed from: X.0fX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fX implements Settings {
    public final SharedPreferences A00;

    @Override // com.facebook.msys.mci.Settings
    public final boolean readBooleanSetting(String str, boolean z) {
        return this.A00.getBoolean(str, z);
    }

    @Override // com.facebook.msys.mci.Settings
    public final long readLongSetting(String str, long j) {
        return this.A00.getLong(str, j);
    }

    @Override // com.facebook.msys.mci.Settings
    public final String readStringSetting(String str, String str2) {
        return this.A00.getString(str, str2);
    }

    @Override // com.facebook.msys.mci.Settings
    public final void writeBooleanSetting(String str, boolean z) {
        this.A00.edit().putBoolean(str, z).apply();
    }

    @Override // com.facebook.msys.mci.Settings
    public final void writeLongSetting(String str, long j) {
        this.A00.edit().putLong(str, j).apply();
    }

    @Override // com.facebook.msys.mci.Settings
    public final void writeStringSetting(String str, String str2) {
        this.A00.edit().putString(str, str2).apply();
    }

    public C0fX(Context context) {
        this.A00 = context.getSharedPreferences("msys-preferences", 0);
    }
}
