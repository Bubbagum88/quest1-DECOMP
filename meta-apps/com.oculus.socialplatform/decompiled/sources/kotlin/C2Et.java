package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Et, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Et {
    public final String A00;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2F2;LX/2CT<TT;>;LX/05Q<LX/28d<TT;>;>;)LX/2Et; */
    @Nullable
    public static C2Et A00(C2CT c2ct, C2F2 c2f2, C05Q c05q) {
        String str = ((C2IN) c2ct).A02;
        String clientDocIdForQuery = c2f2.clientDocIdForQuery(str);
        if (clientDocIdForQuery != null) {
            return new C2Et(clientDocIdForQuery);
        }
        c05q.onFailure(new C2F0(C03K.A05("No Persist ID found for operation ", str)));
        return null;
    }

    public C2Et(String str) {
        this.A00 = str;
    }
}
