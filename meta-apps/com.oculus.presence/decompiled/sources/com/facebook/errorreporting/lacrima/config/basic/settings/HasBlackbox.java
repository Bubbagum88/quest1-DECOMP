package com.facebook.errorreporting.lacrima.config.basic.settings;

import java.util.Map;

/* loaded from: classes.dex */
public interface HasBlackbox {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasBlackbox$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static Map $default$getBlackBoxUploadProbabilityByType(HasBlackbox hasBlackbox) {
            return null;
        }

        public static boolean $default$isBlackBoxAnrAppDeathCollectionEnabled(HasBlackbox hasBlackbox) {
            return false;
        }

        public static boolean $default$isBlackBoxAnrCollectionEnabled(HasBlackbox hasBlackbox) {
            return false;
        }

        public static boolean $default$isBlackBoxAnyTraceFallbackEnabled(HasBlackbox hasBlackbox) {
            return false;
        }

        public static boolean $default$isBlackBoxJavaCrashCollectionEnabled(HasBlackbox hasBlackbox) {
            return false;
        }

        public static boolean $default$isBlackBoxNativeCrashCollectionEnabled(HasBlackbox hasBlackbox) {
            return false;
        }

        public static boolean $default$isBlackBoxTraceAsReportAttachmentEnabled(HasBlackbox hasBlackbox) {
            return false;
        }
    }

    Map getBlackBoxUploadProbabilityByType();

    boolean isBlackBoxAnrAppDeathCollectionEnabled();

    boolean isBlackBoxAnrCollectionEnabled();

    boolean isBlackBoxAnyTraceFallbackEnabled();

    boolean isBlackBoxJavaCrashCollectionEnabled();

    boolean isBlackBoxNativeCrashCollectionEnabled();

    boolean isBlackBoxTraceAsReportAttachmentEnabled();

    boolean isBlackBoxUfadCollectionEnabled();
}
