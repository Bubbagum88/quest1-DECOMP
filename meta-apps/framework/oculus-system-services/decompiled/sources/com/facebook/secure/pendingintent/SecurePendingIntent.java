package com.facebook.secure.pendingintent;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.support.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class SecurePendingIntent {

    public enum EnforceMode {
        LOG_ONLY,
        THROW_EXCEPTION
    }

    @SuppressLint({"HexColorValueUsage"})
    public static class Builder {
        private static final long ALLOW_IMPLICIT = 1;
        private static final long ALLOW_MUTABLE = 8;
        private static final long ALLOW_ONLY_SAME_APP_IMPLICIT = 2;
        private static final long ALLOW_UNSAFE_IMPLICIT_INTENT = 4;
        public static final EnforceMode DEFAULT_ENFORCE_MODE = EnforceMode.LOG_ONLY;
        private static final String INVALID_CLASS = "com.facebook.invalid_class.f4c3b00c";
        public static final String TAG = "SecurePendingIntent";

        @Nullable
        private String mAction;
        private final Set<String> mCategories;

        @Nullable
        private ClipData mClipData;

        @Nullable
        private ComponentName mComponentName;
        private long mConfig;

        @Nullable
        private Uri mData;
        private EnforceMode mEnforceMode;

        @Nullable
        private Bundle mExtras;
        private int mFlags;
        private boolean mIsDummyIntent;

        @Nullable
        private String mPackageName;

        @Nullable
        private Reporter mReporter;

        @Nullable
        private Intent mSelector;

        @Nullable
        private Rect mSourceBounds;

        @Nullable
        private String mType;

        public Builder() {
            this.mComponentName = null;
            this.mPackageName = null;
            this.mAction = null;
            this.mData = null;
            this.mType = null;
            this.mSourceBounds = null;
            this.mSelector = null;
            this.mClipData = null;
            this.mExtras = null;
            this.mCategories = new HashSet();
            this.mFlags = 0;
            this.mConfig = 0L;
            this.mIsDummyIntent = false;
            this.mEnforceMode = DEFAULT_ENFORCE_MODE;
        }

        public Builder(@Nullable ComponentName componentName) {
            this.mComponentName = null;
            this.mPackageName = null;
            this.mAction = null;
            this.mData = null;
            this.mType = null;
            this.mSourceBounds = null;
            this.mSelector = null;
            this.mClipData = null;
            this.mExtras = null;
            this.mCategories = new HashSet();
            this.mFlags = 0;
            this.mConfig = 0L;
            this.mIsDummyIntent = false;
            this.mEnforceMode = DEFAULT_ENFORCE_MODE;
            this.mComponentName = componentName;
        }

        public Builder setAction(@Nullable String action) {
            this.mAction = action;
            return this;
        }

        public Builder setData(@Nullable Uri data) {
            this.mData = data;
            return this;
        }

        public Builder setType(@Nullable String type) {
            this.mType = type;
            return this;
        }

        public Builder setComponentName(@Nullable ComponentName componentName) {
            this.mComponentName = componentName;
            return this;
        }

        public Builder setPackageName(@Nullable String packageName) {
            this.mPackageName = packageName;
            return this;
        }

        public Builder setSourceBounds(@Nullable Rect sourceBounds) {
            this.mSourceBounds = sourceBounds;
            return this;
        }

        public Builder setSelector(@Nullable Intent selector) {
            this.mSelector = selector;
            return this;
        }

        public Builder setClipData(@Nullable ClipData clipData) {
            this.mClipData = clipData;
            return this;
        }

        public Builder addCategory(String category) {
            this.mCategories.add(category);
            return this;
        }

        public Builder putExtras(Bundle extras) {
            return putExtrasWithClassLoader(extras, null);
        }

        public Builder putExtrasWithClassLoader(Bundle extras, @Nullable ClassLoader classLoader) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            if (classLoader != null) {
                this.mExtras.setClassLoader(classLoader);
            }
            this.mExtras.putAll(extras);
            return this;
        }

        public Builder putExtra(String name, boolean value) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            this.mExtras.putBoolean(name, value);
            return this;
        }

        public Builder putExtra(String name, int value) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            this.mExtras.putInt(name, value);
            return this;
        }

        public Builder putExtra(String name, String value) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            this.mExtras.putString(name, value);
            return this;
        }

        public Builder setFlags(int flags) {
            this.mFlags = flags;
            return this;
        }

        public Builder allowSafeImplicit() {
            this.mConfig |= 1;
            return this;
        }

        public Builder allowOnlySameAppImplicitIntent() {
            this.mConfig |= 1;
            this.mConfig |= 2;
            return this;
        }

        public Builder allowUnsafeImplicitIntent__DO_NOT_USE() {
            this.mConfig |= 1;
            this.mConfig |= 4;
            return this;
        }

        public Builder allowMutable() {
            this.mConfig |= 8;
            return this;
        }

        public Builder setDummyIntent() {
            this.mIsDummyIntent = true;
            return this;
        }

        public Builder setEnforceMode(EnforceMode enforceMode) {
            this.mEnforceMode = enforceMode;
            return this;
        }

        public Builder setReporter(Reporter reporter) {
            this.mReporter = reporter;
            return this;
        }

        public Builder fromIntent(Intent intent) {
            return fromIntentWithExtras(intent, null);
        }

        public Builder fromIntentWithExtras(Intent intent, @Nullable ClassLoader classLoader) {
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
                this.mClipData = Api16Utils.getClipData(intent);
            }
            Set<String> categories = intent.getCategories();
            if (categories != null) {
                this.mCategories.addAll(categories);
            }
            this.mFlags = intent.getFlags();
            return this;
        }

        @VisibleForTesting
        Intent createIntent(Context context) {
            Intent intent = new Intent();
            intent.setComponent(this.mComponentName);
            if (Build.VERSION.SDK_INT >= 21) {
                if (hasFlag(8L)) {
                    this.mFlags &= -67108865;
                } else {
                    this.mFlags |= 67108864;
                }
            }
            intent.setFlags(this.mFlags);
            if (this.mIsDummyIntent) {
                intent.setComponent(new ComponentName(context, INVALID_CLASS));
                intent.setPackage(context.getPackageName());
                return intent;
            }
            intent.setAction(this.mAction);
            intent.setDataAndType(this.mData, this.mType);
            intent.setSourceBounds(this.mSourceBounds);
            if (SecurePendingIntent.isOnOrAboveApi15()) {
                Api15Utils.setSelector(intent, this.mSelector);
            }
            if (SecurePendingIntent.isOnOrAboveApi16()) {
                Api16Utils.setClipData(intent, this.mClipData);
            }
            for (String category : this.mCategories) {
                intent.addCategory(category);
            }
            if (this.mExtras != null) {
                intent.setExtrasClassLoader(context.getClassLoader());
                intent.putExtras(this.mExtras);
            }
            if (!hasFlag(1L)) {
                enforceExplicitIntent(intent);
                intent.setPackage(intent.getComponent().getPackageName());
            } else {
                if (hasFlag(4L)) {
                    return intent;
                }
                if (this.mPackageName == null) {
                    this.mPackageName = context.getPackageName();
                }
                intent.setPackage(this.mPackageName);
                if (hasFlag(2L)) {
                    if (this.mPackageName.equals(context.getPackageName())) {
                        return intent;
                    }
                    customizeThrow("SecurePendingIntent is configured to allow only implicit intent going to the same app, but detected intent for a different app.");
                }
                enforceSafeImplicitIntent(intent);
            }
            return intent;
        }

        public PendingIntent buildForActivity(Context context, int requestCode, int flags) {
            return PendingIntent.getActivity(context, requestCode, createIntent(context), flags);
        }

        public PendingIntent buildForService(Context context, int requestCode, int flags) {
            return PendingIntent.getService(context, requestCode, createIntent(context), flags);
        }

        public PendingIntent buildForBroadcast(Context context, int requestCode, int flags) {
            return PendingIntent.getBroadcast(context, requestCode, createIntent(context), flags);
        }

        private static void enforceExplicitIntent(Intent intent) {
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
        }

        private void customizeThrow(String errorMessage) {
            if (this.mEnforceMode == EnforceMode.THROW_EXCEPTION) {
                throw new SecurityException(errorMessage);
            }
            Reporter reporter = this.mReporter;
            if (reporter == null) {
                throw new IllegalArgumentException("Please set reporter for SecurePendingIntent library");
            }
            reporter.report(errorMessage);
        }

        private void enforceSafeImplicitIntent(Intent intent) {
            if (intent.getAction() != null && !intent.getAction().startsWith("android")) {
                return;
            }
            if (intent.getCategories() != null && !intent.getCategories().isEmpty()) {
                return;
            }
            customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
        }

        private boolean hasFlag(long flag) {
            return (this.mConfig & flag) != 0;
        }
    }

    public static Builder builder() {
        return new Builder();
    }

    static boolean isOnOrAboveApi15() {
        return Build.VERSION.SDK_INT >= 15;
    }

    @TargetApi(15)
    static class Api15Utils {
        Api15Utils() {
        }

        public static void setSelector(Intent intent, @Nullable Intent selector) {
            intent.setSelector(selector);
        }

        public static Intent getSelector(Intent intent) {
            return intent.getSelector();
        }
    }

    static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }

    @TargetApi(16)
    static class Api16Utils {
        Api16Utils() {
        }

        public static void setClipData(Intent intent, @Nullable ClipData clipData) {
            intent.setClipData(clipData);
        }

        public static ClipData getClipData(Intent intent) {
            return intent.getClipData();
        }
    }
}
