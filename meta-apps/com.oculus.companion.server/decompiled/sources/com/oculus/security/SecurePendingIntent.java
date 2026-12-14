package com.oculus.security;

import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import com.oculus.companion.server.Protocol;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public class SecurePendingIntent {
    public static Builder builder() {
        return new Builder();
    }

    static boolean isOnOrAboveApi15() {
        return Build.VERSION.SDK_INT >= 15;
    }

    static boolean isOnOrAboveApi16() {
        return Build.VERSION.SDK_INT >= 16;
    }

    public static class Builder {
        private final Set<String> mCategories = new HashSet();
        private ComponentName mComponentName = null;
        private String mAction = null;
        private Uri mData = null;
        private String mType = null;
        private Rect mSourceBounds = null;
        private Intent mSelector = null;
        private ClipData mClipData = null;

        private static void enforceExplicitIntent(Intent intent) {
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
        }

        public Builder setAction(String str) {
            this.mAction = str;
            return this;
        }

        public Builder setComponentName(ComponentName componentName) {
            this.mComponentName = componentName;
            return this;
        }

        public Intent createIntent() {
            Intent intent = new Intent();
            intent.setComponent(this.mComponentName);
            enforceExplicitIntent(intent);
            intent.setPackage(intent.getComponent().getPackageName());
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
            return intent;
        }

        public PendingIntent buildCallerInfoForActivity(Context context, int i, int i2) {
            Intent createIntent = createIntent();
            if (!context.getPackageManager().queryIntentActivities(createIntent, Protocol.ModifierFlags.META_META_LEFT_ON_VALUE).isEmpty()) {
                throw new SecurityException("Cannot use existing ComponentName to generate an invalid PendingIntent");
            }
            return PendingIntent.getActivity(context, i, createIntent, i2);
        }
    }

    @TargetApi(15)
    static class Api15Utils {
        public static void setSelector(Intent intent, Intent intent2) {
            intent.setSelector(intent2);
        }
    }

    @TargetApi(16)
    static class Api16Utils {
        public static void setClipData(Intent intent, ClipData clipData) {
            intent.setClipData(clipData);
        }
    }
}
