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
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.urifilter.UriFilter;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.HashSet;
import java.util.Iterator;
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
        public static final EnforceMode DEFAULT_ENFORCE_MODE = EnforceMode.LOG_ONLY;

        @Nullable
        private Reporter mReporter;

        @Nullable
        private ComponentName mComponentName = null;

        @Nullable
        private String mPackageName = null;

        @Nullable
        private String mAction = null;

        @Nullable
        private Uri mData = null;

        @Nullable
        private String mType = null;

        @Nullable
        private Rect mSourceBounds = null;

        @Nullable
        private Intent mSelector = null;

        @Nullable
        private ClipData mClipData = null;

        @Nullable
        private Bundle mExtras = null;
        private final Set<String> mCategories = new HashSet();

        @Nullable
        private UriFilter mUriFilter = null;
        private int mFlags = 0;
        private long mConfig = 0;
        private boolean mIsDummyIntent = false;
        private EnforceMode mEnforceMode = DEFAULT_ENFORCE_MODE;

        public Builder setAction(@Nullable String str) {
            this.mAction = str;
            return this;
        }

        public Builder setComponentName(@Nullable ComponentName componentName) {
            this.mComponentName = componentName;
            return this;
        }

        public Builder putExtrasWithClassLoader(Bundle bundle, @Nullable ClassLoader classLoader) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            if (classLoader != null) {
                this.mExtras.setClassLoader(classLoader);
            }
            this.mExtras.putAll(bundle);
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
            intent.setFlags(this.mFlags);
            if (this.mIsDummyIntent) {
                intent.setComponent(new ComponentName(context, "com.facebook.invalid_class.f4c3b00c"));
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
            Iterator<String> it = this.mCategories.iterator();
            while (it.hasNext()) {
                intent.addCategory(it.next());
            }
            if (this.mExtras != null) {
                intent.setExtrasClassLoader(context.getClassLoader());
                intent.putExtras(this.mExtras);
            }
            UriFilter uriFilter = this.mUriFilter;
            if (uriFilter != null && !uriFilter.isValid(this.mData)) {
                customizeThrow(String.format("SecurePendingIntent UriFilter fails. Data: %s", this.mData));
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

        @Nullable
        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getActivity"})
        public PendingIntent buildForActivity(Context context, int i, int i2) {
            return PendingIntent.getActivity(context, i, createIntent(context), enforceImmutable(i2));
        }

        @Nullable
        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
        public PendingIntent buildForBroadcast(Context context, int i, int i2) {
            return PendingIntent.getBroadcast(context, i, createIntent(context), enforceImmutable(i2));
        }

        private static void enforceExplicitIntent(Intent intent) {
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
        }

        private void customizeThrow(String str) {
            if (this.mEnforceMode == EnforceMode.THROW_EXCEPTION) {
                throw new SecurityException(str);
            }
            Reporter reporter = this.mReporter;
            if (reporter == null) {
                throw new IllegalArgumentException("Please set reporter for SecurePendingIntent library");
            }
            reporter.report(str);
        }

        private void enforceSafeImplicitIntent(Intent intent) {
            if (intent.getAction() == null || intent.getAction().startsWith("android")) {
                if (intent.getCategories() == null || intent.getCategories().isEmpty()) {
                    customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                }
            }
        }

        private boolean hasFlag(long j) {
            return (j & this.mConfig) != 0;
        }

        private int enforceImmutable(int i) {
            int i2;
            if (Build.VERSION.SDK_INT < 21) {
                return i;
            }
            if (hasFlag(8L)) {
                i &= -67108865;
                if (Build.VERSION.SDK_INT <= 30) {
                    return i;
                }
                i2 = ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED;
            } else {
                i2 = 67108864;
            }
            return i | i2;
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

        public static void setSelector(Intent intent, @Nullable Intent intent2) {
            intent.setSelector(intent2);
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
