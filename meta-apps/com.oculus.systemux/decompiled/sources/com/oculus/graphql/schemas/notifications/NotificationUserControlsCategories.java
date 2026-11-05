package com.oculus.graphql.schemas.notifications;

import java.util.ArrayList;

/* loaded from: classes.dex */
public class NotificationUserControlsCategories {
    public ArrayList<NotificationUserControlsCategoryPreferences> notificationUserControlsCategories;

    public static final class NotificationUserControlsCategoryPreference {
        public String description;
        public boolean enabled;
        public String medium;
        public String title;
    }

    public static final class NotificationUserControlsCategoryPreferences {
        public String description;
        public ArrayList<NotificationUserControlsCategoryPreference> notificationUserControlsCategoryPreferences;
    }
}
