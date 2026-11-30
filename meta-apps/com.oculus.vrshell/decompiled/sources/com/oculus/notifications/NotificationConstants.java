package com.oculus.notifications;

import android.app.Notification;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NotificationConstants {

    public enum LargeImageType {
        INVALID(null),
        ICON("icon"),
        PROFILE("profile"),
        DETAIL("detail");

        final String mValue;

        LargeImageType(String str) {
            this.mValue = str;
        }

        public final String toValue() {
            return this.mValue;
        }

        public static LargeImageType fromNotification(Notification notification) {
            Assertions.assertNotNull(notification.extras);
            String string = notification.extras.getString("large_image_type", "");
            if (string == null || notification.getSmallIcon() == null) {
                return INVALID;
            }
            for (LargeImageType largeImageType : values()) {
                if (string.equalsIgnoreCase(largeImageType.mValue)) {
                    return largeImageType;
                }
            }
            return INVALID;
        }
    }
}
