package androidx.core.app;

import X.AnonymousClass000;
import android.app.NotificationChannel;
import android.app.NotificationChannelGroup;
import androidx.core.util.Preconditions;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class NotificationChannelGroupCompat {
    public boolean mBlocked;
    public List mChannels;
    public String mDescription;
    public final String mId;
    public CharSequence mName;

    public class Builder {
        public final NotificationChannelGroupCompat mGroup;

        public Builder setDescription(String str) {
            this.mGroup.mDescription = str;
            return this;
        }

        public Builder setName(CharSequence charSequence) {
            this.mGroup.mName = charSequence;
            return this;
        }

        public Builder(String str) {
            this.mGroup = new NotificationChannelGroupCompat(str);
        }

        public NotificationChannelGroupCompat build() {
            return this.mGroup;
        }
    }

    public NotificationChannelGroup getNotificationChannelGroup() {
        NotificationChannelGroup notificationChannelGroup = new NotificationChannelGroup(this.mId, this.mName);
        notificationChannelGroup.setDescription(this.mDescription);
        return notificationChannelGroup;
    }

    public Builder toBuilder() {
        Builder builder = new Builder(this.mId);
        builder.setName(this.mName);
        builder.setDescription(this.mDescription);
        return builder;
    }

    public NotificationChannelGroupCompat(NotificationChannelGroup notificationChannelGroup, List list) {
        this(notificationChannelGroup.getId());
        this.mName = notificationChannelGroup.getName();
        this.mDescription = notificationChannelGroup.getDescription();
        this.mBlocked = notificationChannelGroup.isBlocked();
        this.mChannels = getChannelsCompat(notificationChannelGroup.getChannels());
    }

    private List getChannelsCompat(List list) {
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            NotificationChannel notificationChannel = (NotificationChannel) it.next();
            if (this.mId.equals(notificationChannel.getGroup())) {
                A0v.add(new NotificationChannelCompat(notificationChannel));
            }
        }
        return A0v;
    }

    public List getChannels() {
        return this.mChannels;
    }

    public String getDescription() {
        return this.mDescription;
    }

    public String getId() {
        return this.mId;
    }

    public CharSequence getName() {
        return this.mName;
    }

    public boolean isBlocked() {
        return this.mBlocked;
    }

    public NotificationChannelGroupCompat(String str) {
        this.mChannels = Collections.emptyList();
        Preconditions.checkNotNull(str);
        this.mId = str;
    }

    public NotificationChannelGroupCompat(NotificationChannelGroup notificationChannelGroup) {
        this(notificationChannelGroup, Collections.emptyList());
    }
}
