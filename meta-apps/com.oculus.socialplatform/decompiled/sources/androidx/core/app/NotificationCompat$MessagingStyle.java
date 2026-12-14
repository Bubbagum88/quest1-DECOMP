package androidx.core.app;

import android.app.Notification;
import android.content.res.ColorStateList;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.style.TextAppearanceSpan;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.List;
import java.util.Locale;
import kotlin.AbstractC003304s;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass053;
import kotlin.AnonymousClass096;
import kotlin.C003204o;
import kotlin.C007108y;
import kotlin.C02r;
import kotlin.C04R;
import kotlin.C04j;
import kotlin.C06560wk;

/* loaded from: classes.dex */
public class NotificationCompat$MessagingStyle extends AbstractC003304s {
    public static final int MAXIMUM_RETAINED_MESSAGES = 25;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$MessagingStyle";

    @Nullable
    public CharSequence mConversationTitle;

    @Nullable
    public Boolean mIsGroupConversation;
    public AnonymousClass053 mUser;
    public final List<C003204o> mMessages = AnonymousClass001.A0m();
    public final List<C003204o> mHistoricMessages = AnonymousClass001.A0m();

    @Override // kotlin.AbstractC003304s
    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Nullable
    private C003204o findLatestIncomingMessage() {
        int size = this.mMessages.size();
        while (true) {
            size--;
            List<C003204o> list = this.mMessages;
            if (size < 0) {
                if (list.isEmpty()) {
                    return null;
                }
                return this.mMessages.get(r1.size() - 1);
            }
            C003204o c003204o = list.get(size);
            AnonymousClass053 anonymousClass053 = c003204o.A04;
            if (anonymousClass053 != null && !TextUtils.isEmpty(anonymousClass053.A01)) {
                return c003204o;
            }
        }
    }

    private boolean hasMessagesWithoutSender() {
        for (int size = this.mMessages.size() - 1; size >= 0; size--) {
            AnonymousClass053 anonymousClass053 = this.mMessages.get(size).A04;
            if (anonymousClass053 != null && anonymousClass053.A01 == null) {
                return true;
            }
        }
        return false;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addHistoricMessage(@Nullable C003204o c003204o) {
        if (c003204o != null) {
            this.mHistoricMessages.add(c003204o);
            if (this.mHistoricMessages.size() > 25) {
                this.mHistoricMessages.remove(0);
            }
        }
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable C003204o c003204o) {
        if (c003204o != null) {
            this.mMessages.add(c003204o);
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

    public boolean isGroupConversation() {
        C04j c04j = this.mBuilder;
        if (c04j != null && c04j.A04.getApplicationInfo().targetSdkVersion < 28 && this.mIsGroupConversation == null) {
            return this.mConversationTitle != null;
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    public NotificationCompat$MessagingStyle(@NonNull AnonymousClass053 anonymousClass053) {
        if (TextUtils.isEmpty(anonymousClass053.A01)) {
            throw AnonymousClass001.A0M("User's name must not be empty.");
        }
        this.mUser = anonymousClass053;
    }

    @Nullable
    public static NotificationCompat$MessagingStyle extractMessagingStyleFromNotification(@NonNull Notification notification) {
        AbstractC003304s extractStyleFromNotification = AbstractC003304s.extractStyleFromNotification(notification);
        if (extractStyleFromNotification instanceof NotificationCompat$MessagingStyle) {
            return (NotificationCompat$MessagingStyle) extractStyleFromNotification;
        }
        return null;
    }

    @NonNull
    private TextAppearanceSpan makeFontColorSpan(int i) {
        return new TextAppearanceSpan(null, 0, 0, ColorStateList.valueOf(i), null);
    }

    private CharSequence makeMessageLine(@NonNull C003204o c003204o) {
        boolean z = TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
        AnonymousClass096 anonymousClass096 = C007108y.A04;
        C007108y c007108y = anonymousClass096 == anonymousClass096 ? z ? C007108y.A03 : C007108y.A02 : new C007108y(anonymousClass096, z);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        AnonymousClass053 anonymousClass053 = c003204o.A04;
        CharSequence charSequence = anonymousClass053 == null ? "" : anonymousClass053.A01;
        if (TextUtils.isEmpty(charSequence)) {
            charSequence = this.mUser.A01;
        }
        CharSequence A02 = c007108y.A02(charSequence);
        spannableStringBuilder.append(A02);
        spannableStringBuilder.setSpan(makeFontColorSpan(-16777216), spannableStringBuilder.length() - A02.length(), spannableStringBuilder.length(), 33);
        CharSequence charSequence2 = c003204o.A05;
        spannableStringBuilder.append((CharSequence) "  ").append(c007108y.A02(charSequence2 != null ? charSequence2 : ""));
        return spannableStringBuilder;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0078  */
    @Override // kotlin.AbstractC003304s
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void addCompatExtras(@androidx.annotation.NonNull android.os.Bundle r7) {
        /*
            Method dump skipped, instructions count: 264
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.NotificationCompat$MessagingStyle.addCompatExtras(android.os.Bundle):void");
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void apply(C04R c04r) {
        setGroupConversation(isGroupConversation());
        Notification.MessagingStyle messagingStyle = new Notification.MessagingStyle(this.mUser.A01());
        for (C003204o c003204o : this.mMessages) {
            AnonymousClass053 anonymousClass053 = c003204o.A04;
            Notification.MessagingStyle.Message message = new Notification.MessagingStyle.Message(c003204o.A05, c003204o.A03, anonymousClass053 != null ? anonymousClass053.A01() : null);
            String str = c003204o.A02;
            if (str != null) {
                message.setData(str, c003204o.A00);
            }
            messagingStyle.addMessage(message);
        }
        for (C003204o c003204o2 : this.mHistoricMessages) {
            AnonymousClass053 anonymousClass0532 = c003204o2.A04;
            Notification.MessagingStyle.Message message2 = new Notification.MessagingStyle.Message(c003204o2.A05, c003204o2.A03, anonymousClass0532 != null ? anonymousClass0532.A01() : null);
            String str2 = c003204o2.A02;
            if (str2 != null) {
                message2.setData(str2, c003204o2.A00);
            }
            messagingStyle.addHistoricMessage(message2);
        }
        messagingStyle.setConversationTitle(this.mConversationTitle);
        messagingStyle.setGroupConversation(this.mIsGroupConversation.booleanValue());
        messagingStyle.setBuilder(((C06560wk) c04r).A00);
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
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
    public List<C003204o> getHistoricMessages() {
        return this.mHistoricMessages;
    }

    @NonNull
    public List<C003204o> getMessages() {
        return this.mMessages;
    }

    @NonNull
    public AnonymousClass053 getUser() {
        return this.mUser;
    }

    @Override // kotlin.AbstractC003304s
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mMessages.clear();
        this.mUser = bundle.containsKey("android.messagingStyleUser") ? AnonymousClass053.A00(bundle.getBundle("android.messagingStyleUser")) : new AnonymousClass053(null, bundle.getString("android.selfDisplayName"), null, null, false, false);
        CharSequence charSequence = bundle.getCharSequence("android.conversationTitle");
        this.mConversationTitle = charSequence;
        if (charSequence == null) {
            this.mConversationTitle = bundle.getCharSequence("android.hiddenConversationTitle");
        }
        Parcelable[] parcelableArray = bundle.getParcelableArray("android.messages");
        if (parcelableArray != null) {
            this.mMessages.addAll(C003204o.A00(parcelableArray));
        }
        Parcelable[] parcelableArray2 = bundle.getParcelableArray("android.messages.historic");
        if (parcelableArray2 != null) {
            this.mHistoricMessages.addAll(C003204o.A00(parcelableArray2));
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
        this.mUser = new AnonymousClass053(null, charSequence, null, null, false, false);
    }

    @NonNull
    @Deprecated
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable CharSequence charSequence2) {
        this.mMessages.add(new C003204o(new AnonymousClass053(null, charSequence2, null, null, false, false), charSequence, j));
        if (this.mMessages.size() > 25) {
            this.mMessages.remove(0);
        }
        return this;
    }

    public NotificationCompat$MessagingStyle() {
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable AnonymousClass053 anonymousClass053) {
        addMessage(new C003204o(anonymousClass053, charSequence, j));
        return this;
    }
}
