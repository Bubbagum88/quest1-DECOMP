package com.oculus.secure.pendingintent;

import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Build;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public class SecurePendingIntent {

    public static class Builder {
        private String mAction;
        private final Set<String> mCategories;
        private ClipData mClipData;
        private ComponentName mComponentName;
        private Uri mData;
        private Intent mSelector;
        private Rect mSourceBounds;
        private String mType;

        public Builder() {
            this.mComponentName = null;
            this.mAction = null;
            this.mData = null;
            this.mType = null;
            this.mSourceBounds = null;
            this.mSelector = null;
            this.mClipData = null;
            this.mCategories = new HashSet();
        }

        public Builder(ComponentName componentName) {
            this.mComponentName = null;
            this.mAction = null;
            this.mData = null;
            this.mType = null;
            this.mSourceBounds = null;
            this.mSelector = null;
            this.mClipData = null;
            this.mCategories = new HashSet();
            this.mComponentName = componentName;
        }

        public Builder setAction(String str) {
            this.mAction = str;
            return this;
        }

        public Builder setData(Uri uri) {
            this.mData = uri;
            return this;
        }

        public Builder setType(String str) {
            this.mType = str;
            return this;
        }

        public Builder setComponentName(ComponentName componentName) {
            this.mComponentName = componentName;
            return this;
        }

        public Builder setSourceBounds(Rect rect) {
            this.mSourceBounds = rect;
            return this;
        }

        public Builder setSelector(Intent intent) {
            this.mSelector = intent;
            return this;
        }

        public Builder setClipData(ClipData clipData) {
            this.mClipData = clipData;
            return this;
        }

        public Builder addCategory(String str) {
            this.mCategories.add(str);
            return this;
        }

        public Builder fromIntent(Intent intent) {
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

        public PendingIntent buildForActivity(Context context, int i, int i2) {
            return PendingIntent.getActivity(context, i, createIntent(), i2);
        }

        public PendingIntent buildCallerInfoForActivity(Context context, int i, int i2) {
            Intent createIntent = createIntent();
            if (!context.getPackageManager().queryIntentActivities(createIntent, 131072).isEmpty()) {
                throw new SecurityException("Cannot use existing ComponentName to generate an invalid PendingIntent");
            }
            return PendingIntent.getActivity(context, i, createIntent, i2);
        }

        private static void enforceExplicitIntent(Intent intent) {
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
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

        public static void setSelector(Intent intent, Intent intent2) {
            intent.setSelector(intent2);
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

        public static void setClipData(Intent intent, ClipData clipData) {
            intent.setClipData(clipData);
        }

        public static ClipData getClipData(Intent intent) {
            return intent.getClipData();
        }
    }
}
