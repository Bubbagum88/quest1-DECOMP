package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Nz, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0Nz {
    void e(String str, String str2);

    void e(String str, String str2, Throwable th);

    int getMinimumLoggingLevel();

    boolean isLoggable(int i);

    void log(int i, String str, String str2);

    void setMinimumLoggingLevel(int i);

    void w(String str, String str2);

    void w(String str, String str2, Throwable th);

    void wtf(String str, String str2);

    void wtf(String str, String str2, Throwable th);
}
