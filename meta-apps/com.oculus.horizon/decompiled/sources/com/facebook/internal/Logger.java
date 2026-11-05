package com.facebook.internal;

import android.util.Log;
import com.facebook.FacebookSdk;
import com.facebook.LoggingBehavior;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class Logger {
    public static final String LOG_TAG_BASE = "FacebookSDK.";
    public static final HashMap<String, String> stringsToReplace = AnonymousClass000.A0l();
    public final LoggingBehavior behavior;
    public StringBuilder contents;
    public int priority = 3;
    public final String tag;

    public static void log(LoggingBehavior loggingBehavior, String str, String str2) {
        log(loggingBehavior, 3, str, str2);
    }

    public static synchronized void registerAccessToken(String str) {
        if (!FacebookSdk.isLoggingBehaviorEnabled(LoggingBehavior.INCLUDE_ACCESS_TOKENS)) {
            registerStringToReplace(str, "ACCESS_TOKEN_REMOVED");
        }
    }

    public static synchronized void registerStringToReplace(String str, String str2) {
        stringsToReplace.put(str, str2);
    }

    public static synchronized String replaceStrings(String str) {
        Iterator<Map.Entry<String, String>> it = stringsToReplace.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            str = str.replace((CharSequence) entryA0p.getKey(), (CharSequence) entryA0p.getValue());
        }
        return str;
    }

    private boolean shouldLog() {
        return FacebookSdk.isLoggingBehaviorEnabled(this.behavior);
    }

    public void append(String str, Object... objArr) {
        if (FacebookSdk.isLoggingBehaviorEnabled(this.behavior)) {
            this.contents.append(String.format(str, objArr));
        }
    }

    public String getContents() {
        return replaceStrings(this.contents.toString());
    }

    public void logString(String str) {
        log(this.behavior, this.priority, this.tag, str);
    }

    public Logger(LoggingBehavior loggingBehavior, String str) {
        Validate.notNullOrEmpty(str, "tag");
        this.behavior = loggingBehavior;
        this.tag = C003303x.A02(LOG_TAG_BASE, str);
        this.contents = AnonymousClass000.A0b();
    }

    public void appendKeyValue(String str, Object obj) {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, str, obj);
        append("  %s:\t%s\n", objArrA1Z);
    }

    public int getPriority() {
        return this.priority;
    }

    public void setPriority(int i) {
        Integer numValueOf = Integer.valueOf(i);
        Object[] objArr = new Object[6];
        AnonymousClass000.A1E(objArr, 7);
        AnonymousClass000.A1F(objArr, 3);
        objArr[2] = 6;
        AnonymousClass000.A1G(objArr, 4, 3);
        AnonymousClass000.A1G(objArr, 2, 4);
        objArr[5] = 5;
        Validate.oneOf(numValueOf, "value", objArr);
        this.priority = i;
    }

    public static void log(LoggingBehavior loggingBehavior, int i, String str, String str2) {
        if (FacebookSdk.isLoggingBehaviorEnabled(loggingBehavior)) {
            String strReplaceStrings = replaceStrings(str2);
            if (!str.startsWith(LOG_TAG_BASE)) {
                str = C003303x.A02(LOG_TAG_BASE, str);
            }
            Log.println(i, str, strReplaceStrings);
            if (loggingBehavior == LoggingBehavior.DEVELOPER_ERRORS) {
                new Exception().printStackTrace();
            }
        }
    }

    public void append(String str) {
        if (FacebookSdk.isLoggingBehaviorEnabled(this.behavior)) {
            this.contents.append(str);
        }
    }

    public static void log(LoggingBehavior loggingBehavior, int i, String str, String str2, Object... objArr) {
        if (FacebookSdk.isLoggingBehaviorEnabled(loggingBehavior)) {
            log(loggingBehavior, i, str, String.format(str2, objArr));
        }
    }

    public void append(StringBuilder sb) {
        if (FacebookSdk.isLoggingBehaviorEnabled(this.behavior)) {
            this.contents.append((CharSequence) sb);
        }
    }

    public static void log(LoggingBehavior loggingBehavior, String str, String str2, Object... objArr) {
        if (FacebookSdk.isLoggingBehaviorEnabled(loggingBehavior)) {
            log(loggingBehavior, 3, str, String.format(str2, objArr));
        }
    }

    public void log() {
        logString(this.contents.toString());
        this.contents = AnonymousClass000.A0b();
    }
}
