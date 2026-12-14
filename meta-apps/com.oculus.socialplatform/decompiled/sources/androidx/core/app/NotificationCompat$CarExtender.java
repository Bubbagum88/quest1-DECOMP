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
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass058;
import kotlin.C02r;
import kotlin.C04j;
import kotlin.C04l;
import kotlin.C04m;

/* loaded from: classes.dex */
public final class NotificationCompat$CarExtender implements C04m {

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public static final String EXTRA_CAR_EXTENDER = "android.car.EXTENSIONS";
    public static final String EXTRA_COLOR = "app_color";
    public static final String EXTRA_CONVERSATION = "car_conversation";

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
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
    public C04l mUnreadConversation;

    @RequiresApi(21)
    public static C04l getUnreadConversationFromBundle(@Nullable Bundle bundle) {
        String[] strArr;
        AnonymousClass058 anonymousClass058 = null;
        if (bundle != null) {
            Parcelable[] parcelableArray = bundle.getParcelableArray(KEY_MESSAGES);
            if (parcelableArray != null) {
                int length = parcelableArray.length;
                strArr = new String[length];
                for (int i = 0; i < length; i++) {
                    if (!(parcelableArray[i] instanceof Bundle)) {
                        break;
                    }
                    strArr[i] = ((Bundle) parcelableArray[i]).getString("text");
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
                    anonymousClass058 = new AnonymousClass058(remoteInput.getExtras(), remoteInput.getLabel(), remoteInput.getResultKey(), remoteInput.getChoices(), Build.VERSION.SDK_INT >= 29 ? remoteInput.getEditChoicesBeforeSending() : 0, remoteInput.getAllowFreeFormInput());
                }
                return new C04l(pendingIntent2, pendingIntent, anonymousClass058, strArr, stringArray, bundle.getLong("timestamp"));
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
    public static Bundle getBundleForUnreadConversation(@NonNull C04l c04l) {
        Bundle A00 = AnonymousClass002.A00();
        String[] strArr = c04l.A05;
        String str = strArr.length > 1 ? strArr[0] : null;
        String[] strArr2 = c04l.A04;
        int length = strArr2.length;
        Parcelable[] parcelableArr = new Parcelable[length];
        for (int i = 0; i < length; i++) {
            Bundle A002 = AnonymousClass002.A00();
            A002.putString("text", strArr2[i]);
            A002.putString(KEY_AUTHOR, str);
            parcelableArr[i] = A002;
        }
        A00.putParcelableArray(KEY_MESSAGES, parcelableArr);
        AnonymousClass058 anonymousClass058 = c04l.A03;
        if (anonymousClass058 != null) {
            A00.putParcelable(KEY_REMOTE_INPUT, new RemoteInput.Builder(anonymousClass058.A03).setLabel(anonymousClass058.A02).setChoices(anonymousClass058.A05).setAllowFreeFormInput(anonymousClass058.A04).addExtras(anonymousClass058.A01).build());
        }
        A00.putParcelable(KEY_ON_REPLY, c04l.A02);
        A00.putParcelable(KEY_ON_READ, c04l.A01);
        A00.putStringArray(KEY_PARTICIPANTS, strArr);
        A00.putLong("timestamp", c04l.A00);
        return A00;
    }

    @NonNull
    public C04j extend(@NonNull C04j c04j) {
        Bundle A00 = AnonymousClass002.A00();
        Bitmap bitmap = this.mLargeIcon;
        if (bitmap != null) {
            A00.putParcelable(EXTRA_LARGE_ICON, bitmap);
        }
        int i = this.mColor;
        if (i != 0) {
            A00.putInt(EXTRA_COLOR, i);
        }
        C04l c04l = this.mUnreadConversation;
        if (c04l != null) {
            A00.putBundle(EXTRA_CONVERSATION, getBundleForUnreadConversation(c04l));
        }
        Bundle bundle = c04j.A06;
        if (bundle == null) {
            bundle = AnonymousClass002.A00();
            c04j.A06 = bundle;
        }
        bundle.putBundle(EXTRA_CAR_EXTENDER, A00);
        return c04j;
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
    public C04l getUnreadConversation() {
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
    public NotificationCompat$CarExtender setUnreadConversation(@Nullable C04l c04l) {
        this.mUnreadConversation = c04l;
        return this;
    }

    public NotificationCompat$CarExtender() {
        this.mColor = 0;
    }
}
