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
import kotlin.AnonymousClass00;
import kotlin.C00164j;
import kotlin.C0228fR;
import kotlin.C2g;
import kotlin.C4K;
import kotlin.C4M;
import kotlin.C4N;

/* loaded from: classes.dex */
public final class NotificationCompat$CarExtender implements C4N {

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public static final String EXTRA_CAR_EXTENDER = "android.car.EXTENSIONS";
    public static final String EXTRA_COLOR = "app_color";
    public static final String EXTRA_CONVERSATION = "car_conversation";

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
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
    public C4M mUnreadConversation;

    @RequiresApi(C0228fR.A0J)
    public static C4M getUnreadConversationFromBundle(@Nullable Bundle bundle) {
        String[] strArr;
        C00164j c00164j = null;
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
                    c00164j = new C00164j(remoteInput.getExtras(), remoteInput.getLabel(), remoteInput.getResultKey(), remoteInput.getChoices(), Build.VERSION.SDK_INT >= 29 ? remoteInput.getEditChoicesBeforeSending() : 0, remoteInput.getAllowFreeFormInput());
                }
                return new C4M(pendingIntent2, pendingIntent, c00164j, strArr, stringArray, bundle.getLong(KEY_TIMESTAMP));
            }
        }
        return null;
    }

    @RequiresApi(C0228fR.A0J)
    public static Bundle getBundleForUnreadConversation(@NonNull C4M c4m) {
        Bundle bundle = new Bundle();
        String[] strArr = c4m.A05;
        String str = strArr.length > 1 ? strArr[0] : null;
        String[] strArr2 = c4m.A04;
        int length = strArr2.length;
        Parcelable[] parcelableArr = new Parcelable[length];
        for (int i = 0; i < length; i++) {
            Bundle bundle2 = new Bundle();
            bundle2.putString(KEY_TEXT, strArr2[i]);
            bundle2.putString(KEY_AUTHOR, str);
            parcelableArr[i] = bundle2;
        }
        bundle.putParcelableArray(KEY_MESSAGES, parcelableArr);
        C00164j c00164j = c4m.A03;
        if (c00164j != null) {
            bundle.putParcelable(KEY_REMOTE_INPUT, new RemoteInput.Builder(c00164j.A03).setLabel(c00164j.A02).setChoices(c00164j.A05).setAllowFreeFormInput(c00164j.A04).addExtras(c00164j.A01).build());
        }
        bundle.putParcelable(KEY_ON_REPLY, c4m.A02);
        bundle.putParcelable(KEY_ON_READ, c4m.A01);
        bundle.putStringArray(KEY_PARTICIPANTS, strArr);
        bundle.putLong(KEY_TIMESTAMP, c4m.A00);
        return bundle;
    }

    @NonNull
    public C4K extend(@NonNull C4K c4k) {
        Bundle bundle = new Bundle();
        Bitmap bitmap = this.mLargeIcon;
        if (bitmap != null) {
            bundle.putParcelable(EXTRA_LARGE_ICON, bitmap);
        }
        int i = this.mColor;
        if (i != 0) {
            bundle.putInt(EXTRA_COLOR, i);
        }
        C4M c4m = this.mUnreadConversation;
        if (c4m != null) {
            bundle.putBundle(EXTRA_CONVERSATION, getBundleForUnreadConversation(c4m));
        }
        throw AnonymousClass00.A0B("getExtras");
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
    public C4M getUnreadConversation() {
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
    public NotificationCompat$CarExtender setUnreadConversation(@Nullable C4M c4m) {
        this.mUnreadConversation = c4m;
        return this;
    }

    public NotificationCompat$CarExtender() {
        this.mColor = 0;
    }
}
