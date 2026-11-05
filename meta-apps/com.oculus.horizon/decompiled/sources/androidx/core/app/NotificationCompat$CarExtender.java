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
import kotlin.C004404q;
import kotlin.C02h;
import kotlin.C04T;
import kotlin.C04V;
import kotlin.C04W;

/* loaded from: classes.dex */
public final class NotificationCompat$CarExtender implements C04W {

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
    public C04V mUnreadConversation;

    @RequiresApi(21)
    public static C04V getUnreadConversationFromBundle(@Nullable Bundle bundle) {
        String[] strArr;
        C004404q c004404q = null;
        if (bundle != null) {
            Parcelable[] parcelableArray = bundle.getParcelableArray("messages");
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
                    c004404q = new C004404q(remoteInput.getExtras(), remoteInput.getLabel(), remoteInput.getResultKey(), remoteInput.getChoices(), Build.VERSION.SDK_INT >= 29 ? remoteInput.getEditChoicesBeforeSending() : 0, remoteInput.getAllowFreeFormInput());
                }
                return new C04V(pendingIntent2, pendingIntent, c004404q, strArr, stringArray, bundle.getLong("timestamp"));
            }
        }
        return null;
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
    public NotificationCompat$CarExtender setUnreadConversation(@Nullable C04V c04v) {
        this.mUnreadConversation = c04v;
        return this;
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
    public static Bundle getBundleForUnreadConversation(@NonNull C04V c04v) {
        Bundle bundleA06 = AnonymousClass000.A06();
        String[] strArr = c04v.A05;
        String str = strArr.length > 1 ? strArr[0] : null;
        String[] strArr2 = c04v.A04;
        int length = strArr2.length;
        Parcelable[] parcelableArr = new Parcelable[length];
        for (int i = 0; i < length; i++) {
            Bundle bundleA062 = AnonymousClass000.A06();
            bundleA062.putString(KEY_TEXT, strArr2[i]);
            bundleA062.putString(KEY_AUTHOR, str);
            parcelableArr[i] = bundleA062;
        }
        bundleA06.putParcelableArray("messages", parcelableArr);
        C004404q c004404q = c04v.A03;
        if (c004404q != null) {
            bundleA06.putParcelable(KEY_REMOTE_INPUT, new RemoteInput.Builder(c004404q.A03).setLabel(c004404q.A02).setChoices(c004404q.A05).setAllowFreeFormInput(c004404q.A04).addExtras(c004404q.A01).build());
        }
        bundleA06.putParcelable(KEY_ON_REPLY, c04v.A02);
        bundleA06.putParcelable(KEY_ON_READ, c04v.A01);
        bundleA06.putStringArray(KEY_PARTICIPANTS, strArr);
        bundleA06.putLong("timestamp", c04v.A00);
        return bundleA06;
    }

    @NonNull
    public C04T extend(@NonNull C04T c04t) {
        Bundle bundleA06 = AnonymousClass000.A06();
        Bitmap bitmap = this.mLargeIcon;
        if (bitmap != null) {
            bundleA06.putParcelable(EXTRA_LARGE_ICON, bitmap);
        }
        int i = this.mColor;
        if (i != 0) {
            bundleA06.putInt(EXTRA_COLOR, i);
        }
        C04V c04v = this.mUnreadConversation;
        if (c04v != null) {
            bundleA06.putBundle(EXTRA_CONVERSATION, getBundleForUnreadConversation(c04v));
        }
        Bundle bundleA062 = c04t.A08;
        if (bundleA062 == null) {
            bundleA062 = AnonymousClass000.A06();
            c04t.A08 = bundleA062;
        }
        bundleA062.putBundle(EXTRA_CAR_EXTENDER, bundleA06);
        return c04t;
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
    public C04V getUnreadConversation() {
        return this.mUnreadConversation;
    }

    public NotificationCompat$CarExtender() {
        this.mColor = 0;
    }
}
