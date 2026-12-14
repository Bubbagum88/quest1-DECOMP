package androidx.core.app;

import android.app.Notification;
import android.content.res.ColorStateList;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.style.TextAppearanceSpan;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass42;
import kotlin.C00154e;
import kotlin.C2g;
import kotlin.C4P;
import kotlin.C4T;
import kotlin.C8Y;
import kotlin.InterfaceC00268g;

/* loaded from: classes.dex */
public class NotificationCompat$MessagingStyle extends C4T {
    public static final int MAXIMUM_RETAINED_MESSAGES = 25;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$MessagingStyle";

    @Nullable
    public CharSequence mConversationTitle;

    @Nullable
    public Boolean mIsGroupConversation;
    public C00154e mUser;
    public final List<C4P> mMessages = AnonymousClass00.A0P();
    public final List<C4P> mHistoricMessages = AnonymousClass00.A0P();

    @Override // kotlin.C4T
    @NonNull
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    public boolean isGroupConversation() {
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    @Nullable
    private C4P findLatestIncomingMessage() {
        int size = this.mMessages.size();
        while (true) {
            size--;
            List<C4P> list = this.mMessages;
            if (size < 0) {
                if (list.isEmpty()) {
                    return null;
                }
                return this.mMessages.get(r1.size() - 1);
            }
            C4P c4p = list.get(size);
            C00154e c00154e = c4p.A04;
            if (c00154e != null && !TextUtils.isEmpty(c00154e.A01)) {
                return c4p;
            }
        }
    }

    private boolean hasMessagesWithoutSender() {
        for (int size = this.mMessages.size() - 1; size >= 0; size--) {
            C00154e c00154e = this.mMessages.get(size).A04;
            if (c00154e != null && c00154e.A01 == null) {
                return true;
            }
        }
        return false;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addHistoricMessage(@Nullable C4P c4p) {
        if (c4p != null) {
            this.mHistoricMessages.add(c4p);
            if (this.mHistoricMessages.size() > 25) {
                this.mHistoricMessages.remove(0);
            }
        }
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable C4P c4p) {
        if (c4p != null) {
            this.mMessages.add(c4p);
            if (this.mMessages.size() > 25) {
                this.mMessages.remove(0);
            }
        }
        return this;
    }

    @Nullable
    @Deprecated
    public CharSequence getUserDisplayName() {
        return this.mUser.A01;
    }

    public NotificationCompat$MessagingStyle(@NonNull C00154e c00154e) {
        if (TextUtils.isEmpty(c00154e.A01)) {
            throw AnonymousClass00.A08("User's name must not be empty.");
        }
        this.mUser = c00154e;
    }

    @Nullable
    public static NotificationCompat$MessagingStyle extractMessagingStyleFromNotification(@NonNull Notification notification) {
        C4T extractStyleFromNotification = C4T.extractStyleFromNotification(notification);
        if (extractStyleFromNotification instanceof NotificationCompat$MessagingStyle) {
            return (NotificationCompat$MessagingStyle) extractStyleFromNotification;
        }
        return null;
    }

    @NonNull
    private TextAppearanceSpan makeFontColorSpan(int i) {
        return new TextAppearanceSpan(null, 0, 0, ColorStateList.valueOf(i), null);
    }

    private CharSequence makeMessageLine(@NonNull C4P c4p) {
        boolean z = TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
        InterfaceC00268g interfaceC00268g = C8Y.A04;
        C8Y c8y = interfaceC00268g == interfaceC00268g ? z ? C8Y.A03 : C8Y.A02 : new C8Y(interfaceC00268g, z);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        C00154e c00154e = c4p.A04;
        CharSequence charSequence = c00154e == null ? "" : c00154e.A01;
        if (TextUtils.isEmpty(charSequence)) {
            throw AnonymousClass00.A0B("getColor");
        }
        CharSequence A02 = c8y.A02(charSequence);
        spannableStringBuilder.append(A02);
        spannableStringBuilder.setSpan(makeFontColorSpan(-16777216), spannableStringBuilder.length() - A02.length(), spannableStringBuilder.length(), 33);
        CharSequence charSequence2 = c4p.A05;
        spannableStringBuilder.append((CharSequence) "  ").append(c8y.A02(charSequence2 != null ? charSequence2 : ""));
        return spannableStringBuilder;
    }

    @Override // kotlin.C4T
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
        bundle.putCharSequence("android.selfDisplayName", this.mUser.A01);
        bundle.putBundle("android.messagingStyleUser", this.mUser.A03());
        bundle.putCharSequence("android.hiddenConversationTitle", this.mConversationTitle);
        CharSequence charSequence = this.mConversationTitle;
        if (charSequence != null && this.mIsGroupConversation.booleanValue()) {
            bundle.putCharSequence("android.conversationTitle", charSequence);
        }
        if (!this.mMessages.isEmpty()) {
            bundle.putParcelableArray("android.messages", C4P.A01(this.mMessages));
        }
        if (!this.mHistoricMessages.isEmpty()) {
            bundle.putParcelableArray("android.messages.historic", C4P.A01(this.mHistoricMessages));
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            bundle.putBoolean("android.isGroupConversation", bool.booleanValue());
        }
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void apply(AnonymousClass42 anonymousClass42) {
        setGroupConversation(isGroupConversation());
        int i = Build.VERSION.SDK_INT;
        C00154e c00154e = this.mUser;
        Notification.MessagingStyle messagingStyle = i >= 28 ? new Notification.MessagingStyle(c00154e.A02()) : new Notification.MessagingStyle(c00154e.A01);
        Iterator<C4P> it = this.mMessages.iterator();
        while (it.hasNext()) {
            messagingStyle.addMessage(it.next().A02());
        }
        if (i >= 26) {
            Iterator<C4P> it2 = this.mHistoricMessages.iterator();
            while (it2.hasNext()) {
                messagingStyle.addHistoricMessage(it2.next().A02());
            }
        }
        if (this.mIsGroupConversation.booleanValue() || i >= 28) {
            messagingStyle.setConversationTitle(this.mConversationTitle);
            if (i >= 28) {
                messagingStyle.setGroupConversation(this.mIsGroupConversation.booleanValue());
            }
        }
        messagingStyle.setBuilder(null);
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.messagingStyleUser");
        bundle.remove("android.selfDisplayName");
        bundle.remove("android.conversationTitle");
        bundle.remove("android.hiddenConversationTitle");
        bundle.remove("android.messages");
        bundle.remove("android.messages.historic");
        bundle.remove("android.isGroupConversation");
    }

    @Nullable
    public CharSequence getConversationTitle() {
        return this.mConversationTitle;
    }

    @NonNull
    public List<C4P> getHistoricMessages() {
        return this.mHistoricMessages;
    }

    @NonNull
    public List<C4P> getMessages() {
        return this.mMessages;
    }

    @NonNull
    public C00154e getUser() {
        return this.mUser;
    }

    @Override // kotlin.C4T
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mMessages.clear();
        this.mUser = bundle.containsKey("android.messagingStyleUser") ? C00154e.A01(bundle.getBundle("android.messagingStyleUser")) : new C00154e(null, bundle.getString("android.selfDisplayName"), null, null, false, false);
        CharSequence charSequence = bundle.getCharSequence("android.conversationTitle");
        this.mConversationTitle = charSequence;
        if (charSequence == null) {
            this.mConversationTitle = bundle.getCharSequence("android.hiddenConversationTitle");
        }
        Parcelable[] parcelableArray = bundle.getParcelableArray("android.messages");
        if (parcelableArray != null) {
            this.mMessages.addAll(C4P.A00(parcelableArray));
        }
        Parcelable[] parcelableArray2 = bundle.getParcelableArray("android.messages.historic");
        if (parcelableArray2 != null) {
            this.mHistoricMessages.addAll(C4P.A00(parcelableArray2));
        }
        if (bundle.containsKey("android.isGroupConversation")) {
            this.mIsGroupConversation = Boolean.valueOf(bundle.getBoolean("android.isGroupConversation"));
        }
    }

    @NonNull
    public NotificationCompat$MessagingStyle setGroupConversation(boolean z) {
        this.mIsGroupConversation = Boolean.valueOf(z);
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle setConversationTitle(@Nullable CharSequence charSequence) {
        this.mConversationTitle = charSequence;
        return this;
    }

    @Deprecated
    public NotificationCompat$MessagingStyle(@NonNull CharSequence charSequence) {
        this.mUser = new C00154e(null, charSequence, null, null, false, false);
    }

    @NonNull
    @Deprecated
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable CharSequence charSequence2) {
        this.mMessages.add(new C4P(new C00154e(null, charSequence2, null, null, false, false), charSequence, j));
        if (this.mMessages.size() > 25) {
            this.mMessages.remove(0);
        }
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable C00154e c00154e) {
        addMessage(new C4P(c00154e, charSequence, j));
        return this;
    }

    public NotificationCompat$MessagingStyle() {
    }
}
