package androidx.core.app;

import android.app.Notification;
import android.app.PendingIntent;
import android.app.RemoteInput;
import android.graphics.Bitmap;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.ColorInt;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C04L;
import kotlin.C04N;
import kotlin.C04O;
import kotlin.C04k;

/* loaded from: classes.dex */
public final class NotificationCompat$CarExtender implements C04O {

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static final String EXTRA_CAR_EXTENDER = "android.car.EXTENSIONS";
    public static final String EXTRA_COLOR = "app_color";
    public static final String EXTRA_CONVERSATION = "car_conversation";

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static final String EXTRA_INVISIBLE_ACTIONS = "invisible_actions";
    public static final String EXTRA_LARGE_ICON = "large_icon";
    public static final String KEY_AUTHOR = "author";
    public static final String KEY_MESSAGES = "messages";
    public static final String KEY_ON_READ = "on_read";
    public static final String KEY_ON_REPLY = "on_reply";
    public static final String KEY_PARTICIPANTS = "participants";
    public static final String KEY_REMOTE_INPUT = "remote_input";
    public static final String KEY_TEXT = "text";
    public static final String KEY_TIMESTAMP = "timestamp";
    public int mColor;
    public Bitmap mLargeIcon;
    public C04N mUnreadConversation;

    @RequiresApi(21)
    public static C04N getUnreadConversationFromBundle(@Nullable Bundle bundle) {
        String[] strArr;
        C04k c04k = null;
        if (bundle != null) {
            Parcelable[] parcelableArray = bundle.getParcelableArray(KEY_MESSAGES);
            if (parcelableArray != null) {
                int length = parcelableArray.length;
                strArr = new String[length];
                for (int i = 0; i < length; i++) {
                    if (!(parcelableArray[i] instanceof Bundle)) {
                        break;
                    }
                    strArr[i] = ((Bundle) parcelableArray[i]).getString(KEY_TEXT);
                    if (strArr[i] == null) {
                        break;
                    }
                }
            } else {
                strArr = null;
            }
            PendingIntent pendingIntent = (PendingIntent) bundle.getParcelable(KEY_ON_READ);
            PendingIntent pendingIntent2 = (PendingIntent) bundle.getParcelable(KEY_ON_REPLY);
            RemoteInput remoteInput = (RemoteInput) bundle.getParcelable(KEY_REMOTE_INPUT);
            String[] stringArray = bundle.getStringArray(KEY_PARTICIPANTS);
            if (stringArray != null && stringArray.length == 1) {
                if (remoteInput != null) {
                    c04k = new C04k(remoteInput.getExtras(), remoteInput.getLabel(), remoteInput.getResultKey(), remoteInput.getChoices(), Build.VERSION.SDK_INT >= 29 ? remoteInput.getEditChoicesBeforeSending() : 0, remoteInput.getAllowFreeFormInput());
                }
                return new C04N(pendingIntent2, pendingIntent, c04k, strArr, stringArray, bundle.getLong("timestamp"));
            }
        }
        return null;
    }

    public NotificationCompat$CarExtender(@NonNull Notification notification) {
        Bundle bundle;
        this.mColor = 0;
        Bundle bundle2 = notification.extras;
        if (bundle2 == null || (bundle = bundle2.getBundle(EXTRA_CAR_EXTENDER)) == null) {
            return;
        }
        this.mLargeIcon = (Bitmap) bundle.getParcelable(EXTRA_LARGE_ICON);
        this.mColor = bundle.getInt(EXTRA_COLOR, 0);
        this.mUnreadConversation = getUnreadConversationFromBundle(bundle.getBundle(EXTRA_CONVERSATION));
    }

    @RequiresApi(21)
    public static Bundle getBundleForUnreadConversation(@NonNull C04N c04n) {
        Bundle bundleA05 = AnonymousClass000.A05();
        String[] strArr = c04n.A05;
        String str = strArr.length > 1 ? strArr[0] : null;
        String[] strArr2 = c04n.A04;
        int length = strArr2.length;
        Parcelable[] parcelableArr = new Parcelable[length];
        for (int i = 0; i < length; i++) {
            Bundle bundleA052 = AnonymousClass000.A05();
            bundleA052.putString(KEY_TEXT, strArr2[i]);
            bundleA052.putString(KEY_AUTHOR, str);
            parcelableArr[i] = bundleA052;
        }
        bundleA05.putParcelableArray(KEY_MESSAGES, parcelableArr);
        C04k c04k = c04n.A03;
        if (c04k != null) {
            bundleA05.putParcelable(KEY_REMOTE_INPUT, new RemoteInput.Builder(c04k.A03).setLabel(c04k.A02).setChoices(c04k.A05).setAllowFreeFormInput(c04k.A04).addExtras(c04k.A01).build());
        }
        bundleA05.putParcelable(KEY_ON_REPLY, c04n.A02);
        bundleA05.putParcelable(KEY_ON_READ, c04n.A01);
        bundleA05.putStringArray(KEY_PARTICIPANTS, strArr);
        bundleA05.putLong("timestamp", c04n.A00);
        return bundleA05;
    }

    @NonNull
    public C04L extend(@NonNull C04L c04l) {
        Bundle bundleA05 = AnonymousClass000.A05();
        Bitmap bitmap = this.mLargeIcon;
        if (bitmap != null) {
            bundleA05.putParcelable(EXTRA_LARGE_ICON, bitmap);
        }
        int i = this.mColor;
        if (i != 0) {
            bundleA05.putInt(EXTRA_COLOR, i);
        }
        C04N c04n = this.mUnreadConversation;
        if (c04n != null) {
            bundleA05.putBundle(EXTRA_CONVERSATION, getBundleForUnreadConversation(c04n));
        }
        Bundle bundleA052 = c04l.A03;
        if (bundleA052 == null) {
            bundleA052 = AnonymousClass000.A05();
            c04l.A03 = bundleA052;
        }
        bundleA052.putBundle(EXTRA_CAR_EXTENDER, bundleA05);
        return c04l;
    }

    @ColorInt
    public int getColor() {
        return this.mColor;
    }

    @Nullable
    public Bitmap getLargeIcon() {
        return this.mLargeIcon;
    }

    @Nullable
    @Deprecated
    public C04N getUnreadConversation() {
        return this.mUnreadConversation;
    }

    @NonNull
    public NotificationCompat$CarExtender setColor(@ColorInt int i) {
        this.mColor = i;
        return this;
    }

    @NonNull
    public NotificationCompat$CarExtender setLargeIcon(@Nullable Bitmap bitmap) {
        this.mLargeIcon = bitmap;
        return this;
    }

    @NonNull
    @Deprecated
    public NotificationCompat$CarExtender setUnreadConversation(@Nullable C04N c04n) {
        this.mUnreadConversation = c04n;
        return this;
    }

    public NotificationCompat$CarExtender() {
        this.mColor = 0;
    }
}
