package com.oculus.vrshell.util;

import android.app.PendingIntent;
import android.content.ClipData;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.graphics.Rect;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurePendingIntent {

    public static class Builder {

        @Nullable
        private String mAction;
        private final Set<String> mCategories;

        @Nullable
        private ClipData mClipData;

        @Nullable
        private ComponentName mComponentName;

        @Nullable
        private Uri mData;

        @Nullable
        private Intent mSelector;

        @Nullable
        private Rect mSourceBounds;

        @Nullable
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

        public Builder(@Nullable ComponentName componentName) {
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

        public Builder setAction(@Nullable String str) {
            this.mAction = str;
            return this;
        }

        public Builder setData(@Nullable Uri uri) {
            this.mData = uri;
            return this;
        }

        public Builder setType(@Nullable String str) {
            this.mType = str;
            return this;
        }

        public Builder setComponentName(@Nullable ComponentName componentName) {
            this.mComponentName = componentName;
            return this;
        }

        public Builder setSourceBounds(@Nullable Rect rect) {
            this.mSourceBounds = rect;
            return this;
        }

        public Builder setSelector(@Nullable Intent intent) {
            this.mSelector = intent;
            return this;
        }

        public Builder setClipData(@Nullable ClipData clipData) {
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
            this.mClipData = intent.getClipData();
            Set<String> categories = intent.getCategories();
            if (categories != null) {
                this.mCategories.addAll(categories);
            }
            return this;
        }

        public Intent createIntent() {
            Intent intent = new Intent();
            intent.setComponent(this.mComponentName);
            if (intent.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            intent.setPackage(intent.getComponent().getPackageName());
            intent.setAction(this.mAction);
            intent.setDataAndType(this.mData, this.mType);
            intent.setSourceBounds(this.mSourceBounds);
            intent.setSelector(this.mSelector);
            intent.setClipData(this.mClipData);
            Iterator<String> it = this.mCategories.iterator();
            while (it.hasNext()) {
                intent.addCategory(it.next());
            }
            return intent;
        }

        public PendingIntent buildForActivity(Context context, int i, int i2) {
            return (PendingIntent) Assertions.assertNotNull(PendingIntent.getActivity(context, i, createIntent(), i2), "getActivity returned Null. Did you specify FLAG_NO_CREATE flag?");
        }

        public PendingIntent buildCallerInfoForActivity(Context context, int i, int i2) {
            PackageManager packageManager = (PackageManager) Assertions.assertNotNull(context.getPackageManager(), "packageManager cannot be Null");
            Intent intentCreateIntent = createIntent();
            if (!packageManager.queryIntentActivities(intentCreateIntent, 131072).isEmpty()) {
                throw new SecurityException("Cannot use existing ComponentName to generate an invalid PendingIntent");
            }
            return (PendingIntent) Assertions.assertNotNull(PendingIntent.getActivity(context, i, intentCreateIntent, i2), "getActivity returned Null. Did you specify FLAG_NO_CREATE flag?");
        }
    }

    public static Builder builder() {
        return new Builder();
    }
}
