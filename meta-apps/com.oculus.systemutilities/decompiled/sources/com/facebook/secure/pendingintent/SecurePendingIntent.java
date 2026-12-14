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
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class SecurePendingIntent {

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class EnforceMode {
        public static final int LOG_ONLY$5446767d = 1;
        public static final int THROW_EXCEPTION$5446767d = 2;
        private static final /* synthetic */ int[] $VALUES$46d23f48 = {LOG_ONLY$5446767d, THROW_EXCEPTION$5446767d};

        public static int[] values$300eac37() {
            return (int[]) $VALUES$46d23f48.clone();
        }
    }

    @SuppressLint({"HexColorValueUsage"})
    public static class Builder {
        public static final int DEFAULT_ENFORCE_MODE$5446767d = EnforceMode.LOG_ONLY$5446767d;

        @Nullable
        private Reporter mReporter;

        @Nullable
        public ComponentName mComponentName = null;

        @Nullable
        private String mPackageName = null;

        @Nullable
        public String mAction = null;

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
        private int mEnforceMode$5446767d = DEFAULT_ENFORCE_MODE$5446767d;

        private Builder putExtrasWithClassLoader(Bundle bundle, @Nullable ClassLoader classLoader) {
            if (this.mExtras == null) {
                this.mExtras = new Bundle();
            }
            if (classLoader != null) {
                this.mExtras.setClassLoader(classLoader);
            }
            this.mExtras.putAll(bundle);
            return this;
        }

        public final Builder fromIntentWithExtras(Intent intent, @Nullable ClassLoader classLoader) {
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

        private Intent createIntent(Context context) {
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
                if ((intent.getAction() == null || intent.getAction().startsWith("android")) && (intent.getCategories() == null || intent.getCategories().isEmpty())) {
                    customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                }
            } else if (intent.getComponent() != null) {
                intent.setPackage(intent.getComponent().getPackageName());
            } else {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            return intent;
        }

        @Nullable
        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getActivity"})
        public final PendingIntent buildForActivity(Context context, int i, int i2) {
            return PendingIntent.getActivity(context, i, createIntent(context), enforceImmutable(i2));
        }

        @Nullable
        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getBroadcast"})
        public final PendingIntent buildForBroadcast(Context context, int i, int i2) {
            return PendingIntent.getBroadcast(context, i, createIntent(context), enforceImmutable(i2));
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

    static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }
}
