package com.facebook.videolite.base.logs;

import android.os.Process;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* JADX INFO: Access modifiers changed from: package-private */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LogUnit {
    private final Object[] args;

    @Nullable
    private final Map<String, String> context;
    private final String format;
    final String id;

    @Nullable
    private final String prefix;
    final String tag;

    @Nullable
    private final Throwable throwable;
    private final String thread = Thread.currentThread().getName();
    private final long timeMs = System.currentTimeMillis();

    LogUnit(String str, String str2, @Nullable String str3, @Nullable Map<String, String> map, @Nullable Throwable th, String str4, Object[] objArr) {
        this.id = str;
        this.tag = str2;
        this.prefix = str3;
        this.context = map;
        this.throwable = th;
        this.format = str4;
        this.args = objArr;
    }

    public final String toString() {
        try {
            JSONObject jSONObject = this.context != null ? new JSONObject(this.context) : new JSONObject();
            StringBuilder sb = new StringBuilder();
            if (!TextUtils.isEmpty(this.prefix)) {
                sb.append(this.prefix);
                sb.append(": ");
            }
            sb.append(String.format(Locale.ROOT, this.format, this.args));
            jSONObject.put("content", sb.toString());
            if (this.throwable != null) {
                jSONObject.put("traces", Log.getStackTraceString(this.throwable));
            }
            jSONObject.put("time", this.timeMs);
            jSONObject.put("thread", this.thread);
            jSONObject.put("process", Process.myPid());
            return jSONObject.toString();
        } catch (Exception e) {
            return String.format(Locale.ROOT, "Invalid log: %s", e.getMessage());
        }
    }
}
