package com.facebook.secure.pendingintent;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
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
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class SecurePendingIntent {

    @TargetApi(15)
    public static class Api15Utils {
    }

    @TargetApi(16)
    public static class Api16Utils {
    }

    public enum EnforceMode {
        LOG_ONLY,
        THROW_EXCEPTION
    }

    @SuppressLint({"HexColorValueUsage"})
    public static class Builder {
        public static final EnforceMode DEFAULT_ENFORCE_MODE = EnforceMode.LOG_ONLY;

        @Nullable
        public Reporter mReporter;

        @Nullable
        public ComponentName mComponentName = null;

        @Nullable
        public String mPackageName = null;

        @Nullable
        public String mAction = null;

        @Nullable
        public Uri mData = null;

        @Nullable
        public String mType = null;

        @Nullable
        public Rect mSourceBounds = null;

        @Nullable
        public Intent mSelector = null;

        @Nullable
        public ClipData mClipData = null;

        @Nullable
        public Bundle mExtras = null;
        public final Set<String> mCategories = new HashSet();

        @Nullable
        public UriFilter mUriFilter = null;
        public int mFlags = 0;
        public long mConfig = 0;
        public boolean mIsDummyIntent = false;
        public EnforceMode mEnforceMode = DEFAULT_ENFORCE_MODE;

        @VisibleForTesting
        public Intent createIntent(Context context) {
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
            if (0 != 0) {
                throw new NullPointerException("isValid");
            }
            if (!hasFlag(1L)) {
                enforceExplicitIntent(intent);
                intent.setPackage(intent.getComponent().getPackageName());
                return intent;
            }
            if (hasFlag(4L)) {
                return intent;
            }
            String str = this.mPackageName;
            if (str == null) {
                str = context.getPackageName();
                this.mPackageName = str;
            }
            intent.setPackage(str);
            if (hasFlag(2L)) {
                if (this.mPackageName.equals(context.getPackageName())) {
                    return intent;
                }
                customizeThrow("SecurePendingIntent is configured to allow only implicit intent going to the same app, but detected intent for a different app.");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            enforceSafeImplicitIntent(intent);
            return intent;
        }

        private void customizeThrow(String str) {
            if (this.mEnforceMode != EnforceMode.THROW_EXCEPTION) {
                if (0 != 0) {
                    throw new NullPointerException("report");
                }
                throw new IllegalArgumentException("Please set reporter for SecurePendingIntent library");
            }
            throw new SecurityException(str);
        }

        public static void enforceExplicitIntent(Intent intent) {
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
        }

        public static int enforceImmutable(Builder builder, int i) {
            int i2;
            int i3 = Build.VERSION.SDK_INT;
            if (i3 >= 21) {
                if (builder.hasFlag(8L)) {
                    i &= -67108865;
                    if (i3 <= 30) {
                        return i;
                    }
                    i2 = 33554432;
                } else {
                    i2 = 67108864;
                }
                return i | i2;
            }
            return i;
        }

        private void enforceSafeImplicitIntent(Intent intent) {
            if (intent.getAction() == null || intent.getAction().startsWith("android")) {
                if (intent.getCategories() == null || intent.getCategories().isEmpty()) {
                    customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
            }
        }

        private boolean hasFlag(long j) {
            return (j & this.mConfig) != 0;
        }
    }

    public static boolean isOnOrAboveApi15() {
        return Build.VERSION.SDK_INT >= 15;
    }

    public static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }
}
