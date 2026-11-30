package com.oculus.common.securityutil;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SecurePendingIntent {

    public static class Builder {
        private ComponentName mComponentName;
        String mAction = null;
        private Uri mData = null;
        private String mType = null;
        private Rect mSourceBounds = null;
        private Intent mSelector = null;
        private ClipData mClipData = null;
        private final Set<String> mCategories = new HashSet();

        public Builder(ComponentName componentName) {
            this.mComponentName = componentName;
        }

        public final Intent createIntent() {
            Intent intent = new Intent();
            intent.setComponent(this.mComponentName);
            if (intent.getComponent() != null) {
                intent.setPackage(this.mComponentName.getPackageName());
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
            throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
        }
    }
}
