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

        @Nullable
        @SuppressLint({"BadMethodUse-android.app.PendingIntent.getActivity"})
        public final PendingIntent buildForActivity(Context context, int i, int i2) {
            int i3;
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
                if (Build.VERSION.SDK_INT >= 16) {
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
                            }
                        }
                        if ((intent.getAction() == null || intent.getAction().startsWith("android")) && (intent.getCategories() == null || intent.getCategories().isEmpty())) {
                            customizeThrow("SecurePendingIntent is configured to allow implicit intent with either customized action or categories");
                        }
                    }
                } else if (intent.getComponent() != null) {
                    intent.setPackage(intent.getComponent().getPackageName());
                } else {
                    throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
                }
            }
            if (Build.VERSION.SDK_INT >= 21) {
                if (hasFlag(8L)) {
                    i2 &= -67108865;
                    i3 = Build.VERSION.SDK_INT > 30 ? ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED : 67108864;
                }
                i2 |= i3;
            }
            return PendingIntent.getActivity(context, i, intent, i2);
        }
    }
}
