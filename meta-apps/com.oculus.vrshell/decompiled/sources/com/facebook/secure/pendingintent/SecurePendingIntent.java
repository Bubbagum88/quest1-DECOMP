package com.facebook.secure.pendingintent;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.urifilter.UriFilter;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class SecurePendingIntent {

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class EnforceMode {
        public static final int LOG_ONLY$5446767d = 1;
        public static final int THROW_EXCEPTION$5446767d = 2;
        private static final /* synthetic */ int[] $VALUES$46d23f48 = {LOG_ONLY$5446767d, THROW_EXCEPTION$5446767d};

        private EnforceMode(String str, int i) {
        }

        public static int[] values$300eac37() {
            return (int[]) $VALUES$46d23f48.clone();
        }
    }

    @SuppressLint({"HexColorValueUsage"})
    public static class Builder {
        public static final int DEFAULT_ENFORCE_MODE$5446767d = EnforceMode.LOG_ONLY$5446767d;
        private Reporter mReporter;
        public ComponentName mComponentName = null;
        private String mPackageName = null;
        private String mAction = null;
        private Uri mData = null;
        private String mType = null;
        private Rect mSourceBounds = null;
        private Intent mSelector = null;
        private ClipData mClipData = null;
        private Bundle mExtras = null;
        private final Set<String> mCategories = new HashSet();
        private UriFilter mUriFilter = null;
        private int mFlags = 0;
        private long mConfig = 0;
        private boolean mIsDummyIntent = false;
        private int mEnforceMode$5446767d = DEFAULT_ENFORCE_MODE$5446767d;

        private Builder putExtrasWithClassLoader(Bundle bundle, ClassLoader classLoader) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            if (classLoader != null) {
                this.mExtras.setClassLoader(classLoader);
            }
            this.mExtras.putAll(bundle);
            return this;
        }

        public final Builder fromIntentWithExtras(Intent intent, ClassLoader classLoader) {
            fromIntentBase(intent);
            if (intent.getExtras() != null) {
                if (classLoader != null) {
                    intent.setExtrasClassLoader(classLoader);
                }
                putExtrasWithClassLoader(intent.getExtras(), classLoader);
            }
            return this;
        }

        private Builder fromIntentBase(Intent intent) {
            this.mComponentName = intent.getComponent();
            this.mAction = intent.getAction();
            this.mData = intent.getData();
            this.mType = intent.getType();
            this.mSourceBounds = intent.getSourceBounds();
            this.mSelector = intent.getSelector();
            if (SecurePendingIntent.isOnOrAboveApi16()) {
                this.mClipData = intent.getClipData();
            }
            Set<String> categories = intent.getCategories();
            if (categories != null) {
                this.mCategories.addAll(categories);
            }
            this.mFlags = intent.getFlags();
            return this;
        }

        private void customizeThrow(String str) {
            if (this.mEnforceMode$5446767d == EnforceMode.THROW_EXCEPTION$5446767d) {
                throw new SecurityException(str);
            }
            if (this.mReporter == null) {
                throw new IllegalArgumentException("Please set reporter for SecurePendingIntent library");
            }
        }

        private boolean hasFlag(long j) {
            return (j & this.mConfig) != 0;
        }

        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
        public final PendingIntent buildForBroadcast(Context context, int i, int i2) {
            Intent intent = new Intent();
            intent.setComponent(this.mComponentName);
            intent.setFlags(this.mFlags);
            if (this.mIsDummyIntent) {
                intent.setComponent(new ComponentName(context, "com.facebook.invalid_class.f4c3b00c"));
                intent.setPackage(context.getPackageName());
            } else {
                intent.setAction(this.mAction);
                intent.setDataAndType(this.mData, this.mType);
                intent.setSourceBounds(this.mSourceBounds);
                if (Build.VERSION.SDK_INT >= 15) {
                    intent.setSelector(this.mSelector);
                }
                if (SecurePendingIntent.isOnOrAboveApi16()) {
                    intent.setClipData(this.mClipData);
                }
                Iterator<String> it = this.mCategories.iterator();
                while (it.hasNext()) {
                    intent.addCategory(it.next());
                }
                if (this.mExtras != null) {
                    intent.setExtrasClassLoader(context.getClassLoader());
                    intent.putExtras(this.mExtras);
                }
                if (this.mUriFilter != null) {
                    throw null;
                }
                if (hasFlag(1L)) {
                    if (!hasFlag(4L)) {
                        if (this.mPackageName == null) {
                            this.mPackageName = context.getPackageName();
                        }
                        intent.setPackage(this.mPackageName);
                        if (hasFlag(2L)) {
                            if (!this.mPackageName.equals(context.getPackageName())) {
                                customizeThrow("SecurePendingIntent is configured to allow only implicit intent going to the same app, but detected intent for a different app.");
                                if (intent.getAction() != null) {
                                    customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                                } else {
                                    customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                                }
                            }
                        } else if ((intent.getAction() != null || intent.getAction().startsWith("android")) && (intent.getCategories() == null || intent.getCategories().isEmpty())) {
                            customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                        }
                    }
                } else if (intent.getComponent() != null) {
                    intent.setPackage(intent.getComponent().getPackageName());
                } else {
                    throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
                }
            }
            int i3 = Build.VERSION.SDK_INT;
            int i4 = iWnnEngine.WNNWORD_ATTRIBUTE_NOT_DISPLAY_RUBY;
            if (i3 >= 21) {
                if (!hasFlag(8L)) {
                    i4 = 201326592;
                } else if (Build.VERSION.SDK_INT > 30) {
                    i4 = 167772160;
                }
            }
            return PendingIntent.getBroadcast(context, i, intent, i4);
        }
    }

    static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }
}
