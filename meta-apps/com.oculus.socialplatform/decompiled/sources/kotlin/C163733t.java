package kotlin;

import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0010\u0013\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001BU\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u000e\u0010\u0005\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0004\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u0004\u0012\n\b\u0002\u0010\u000b\u001a\u0004\u0018\u00010\u0004\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u0004¢\u0006\u0002\u0010\rJ\u000e\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bR\u0019\u0010\u0005\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0013\u0010\f\u001a\u0004\u0018\u00010\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013R\u0011\u0010\u0007\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0013R\u0013\u0010\n\u001a\u0004\u0018\u00010\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0013R\u0013\u0010\u000b\u001a\u0004\u0018\u00010\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0013¨\u0006\u001c"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/message/MGenerateSmartCompose$ResultData;", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageData;", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MGenerateSmartCompose;", "id", "", "candidates", "", "requestedInputText", "confidenceLevels", "", "statusCode", "statusMessage", "error", "(Ljava/lang/String;Ljava/util/List;Ljava/lang/String;[DLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getCandidates", "()Ljava/util/List;", "getConfidenceLevels", "()[D", "getError", "()Ljava/lang/String;", "getId", "getRequestedInputText", "getStatusCode", "getStatusMessage", "makeResult", "Lcom/facebook/assistant/sdk/app/smartcomms/message/Result;", "messenger", "Landroid/os/Messenger;", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.message.message"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.33t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C163733t extends C33z<AnonymousClass341> {

    @Nullable
    public final String A00;

    @NotNull
    public final String A01;

    @Nullable
    public final String A02;

    @Nullable
    public final String A03;

    @Nullable
    public final List<String> A04;

    @Nullable
    public final double[] A05;

    public C163733t(@NotNull String str, @Nullable String str2, @NotNull String str3, @Nullable String str4, @Nullable List list, @Nullable double[] dArr) {
        super(new AnonymousClass341());
        this.A04 = list;
        this.A01 = str;
        this.A05 = dArr;
        this.A02 = str2;
        this.A03 = str3;
        this.A00 = str4;
    }
}
