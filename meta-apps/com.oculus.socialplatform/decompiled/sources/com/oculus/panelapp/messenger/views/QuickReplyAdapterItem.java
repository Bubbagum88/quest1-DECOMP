package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C3Om;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QuickReplyAdapterItem {
    public String mQuickReply;
    public C3Om mSuggestionType;

    public static /* synthetic */ QuickReplyAdapterItem lambda$fromStringList$0(C3Om c3Om, String str) {
        return new QuickReplyAdapterItem(str, c3Om);
    }

    public int getID() {
        return this.mQuickReply.hashCode();
    }

    public String getQuickReply() {
        return this.mQuickReply;
    }

    public C3Om getSuggestionType() {
        return this.mSuggestionType;
    }

    public QuickReplyAdapterItem(String str, C3Om c3Om) {
        this.mQuickReply = str;
        this.mSuggestionType = c3Om;
    }

    public static List<QuickReplyAdapterItem> fromStringList(List<String> list, final C3Om c3Om) {
        return AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.views.QuickReplyAdapterItem$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new QuickReplyAdapterItem((String) obj, C3Om.this);
            }
        }));
    }
}
