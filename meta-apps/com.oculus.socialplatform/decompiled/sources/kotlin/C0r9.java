package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0r9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0r9 implements C0Nz {
    public int mMinimumLoggingLevel;

    @Override // kotlin.C0Nz
    public abstract void wtf(String str, String str2);

    @Override // kotlin.C0Nz
    public abstract void wtf(String str, String str2, Throwable th);

    @Override // kotlin.C0Nz
    public boolean isLoggable(int i) {
        return this.mMinimumLoggingLevel <= i;
    }

    @Override // kotlin.C0Nz
    public int getMinimumLoggingLevel() {
        return this.mMinimumLoggingLevel;
    }

    public void d(String str, String str2) {
    }

    @Override // kotlin.C0Nz
    public void e(String str, String str2) {
        Log.e(str, str2);
    }

    public void i(String str, String str2) {
    }

    public void v(String str, String str2) {
    }

    @Override // kotlin.C0Nz
    public void w(String str, String str2) {
        Log.w(str, str2);
    }

    @Override // kotlin.C0Nz
    public void setMinimumLoggingLevel(int i) {
        this.mMinimumLoggingLevel = i;
    }

    @Override // kotlin.C0Nz
    public void log(int i, String str, String str2) {
        Log.println(i, str, str2);
    }

    @Override // kotlin.C0Nz
    public void e(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
    }

    @Override // kotlin.C0Nz
    public void w(String str, String str2, Throwable th) {
        Log.w(str, str2, th);
    }

    public void d(String str, String str2, Throwable th) {
    }

    public void i(String str, String str2, Throwable th) {
    }

    public void v(String str, String str2, Throwable th) {
    }
}
