package X;

import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.AccountContacts;

/* renamed from: X.0Kf, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Kf extends HyperThriftBase.Builder {
    public C0Kf() {
        super(3);
    }

    public final AccountContacts A04() {
        Object[] A03 = A03();
        HyperThriftBase.Builder.A01(A03, 1);
        AccountContacts accountContacts = new AccountContacts();
        accountContacts.A02("com.facebook.messenger.assistant.thrift.AccountContacts", A03);
        return accountContacts;
    }
}
