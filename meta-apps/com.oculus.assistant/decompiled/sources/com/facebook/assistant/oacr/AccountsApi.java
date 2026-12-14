package com.facebook.assistant.oacr;

import X.AbstractC02040Ff;
import X.AnonymousClass000;
import X.C012309e;
import X.C02330Mz;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0JJ;
import X.C0Kf;
import X.C0MV;
import X.C0N4;
import X.C0N5;
import X.C0R7;
import X.C0S9;
import X.C0SA;
import android.util.Pair;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.jni.HybridData;
import com.facebook.messenger.assistant.thrift.Account;
import com.facebook.messenger.assistant.thrift.AccountContacts;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class AccountsApi {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public AccountsApi(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    private final native void activateNative(ByteBuffer byteBuffer, ByteBuffer byteBuffer2);

    private final native ByteBuffer getContactsNative(ByteBuffer byteBuffer);

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    private final native void setAccountContactsNative(ByteBuffer byteBuffer);

    private final native void setAccountFriendsNative(ByteBuffer byteBuffer);

    private final native void setAccountGroupsNative(ByteBuffer byteBuffer);

    private final native void setAccountsNative(ByteBuffer byteBuffer);

    private final native void wipeoutLearnedDataNative(ByteBuffer byteBuffer);

    public final AccountContacts getAccountContacts(Account account) {
        C02940Rv.A07(account, 0);
        return (AccountContacts) C05470eE.A00(C06900iO.A00(), "com.facebook.messenger.assistant.thrift.AccountContacts", getContactsNative(C05470eE.A02(account, "com.facebook.messenger.assistant.thrift.Account")));
    }

    public final void setAccounts(List list) {
        C02940Rv.A07(list, 0);
        Object[] A1Y = C0S9.A1Y(list);
        HyperThriftBase.Builder.A01(A1Y, 0);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.AccountsList");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.AccountsList");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length = A1W.length;
                for (int i = 0; i < length; i++) {
                    C0S9.A11(A01, A1W, A1Y, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                setAccountsNative(C0S9.A0m(byteArrayOutputStream.toByteArray()));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public final void wipeoutLearnedData(List list) {
        C02940Rv.A07(list, 0);
        Object[] A1Y = C0S9.A1Y(list);
        HyperThriftBase.Builder.A01(A1Y, 0);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.AccountsList");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.AccountsList");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length = A1W.length;
                for (int i = 0; i < length; i++) {
                    C0S9.A11(A01, A1W, A1Y, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                wipeoutLearnedDataNative(C0S9.A0m(byteArrayOutputStream.toByteArray()));
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public final native void wipeoutPersonalData();

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("accounts_api_jni");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v4, types: [X.09e] */
    private final void activateImpl(List list, List list2) {
        Object A0S;
        if (list2 == null) {
            A0S = C012309e.A00;
        } else {
            A0S = AnonymousClass000.A0S(list2.size());
            Iterator it = list2.iterator();
            while (it.hasNext()) {
                Pair pair = (Pair) it.next();
                C0Kf c0Kf = new C0Kf();
                c0Kf.A02(0, pair.first);
                c0Kf.A02(1, pair.second);
                A0S.add(c0Kf.A04());
            }
        }
        Object obj = list;
        if (list == null) {
            obj = HyperThriftBase.A02;
        }
        Object[] A1Y = C0S9.A1Y(obj);
        HyperThriftBase.Builder.A01(A1Y, 0);
        Object[] A1Y2 = C0S9.A1Y(A0S);
        HyperThriftBase.Builder.A01(A1Y2, 0);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            C0MV c0mv = SystraceMessage.A00;
            SystraceMessage.A00(c0mv, "HyperThriftWriter.write", 4L).A00("com.facebook.messenger.assistant.thrift.AccountsList", "type");
            try {
                C0N5 A00 = A01.A00.A00("com.facebook.messenger.assistant.thrift.AccountsList");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                int length = A1W.length;
                for (int i = 0; i < length; i++) {
                    C0S9.A11(A01, A1W, A1Y, i);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(4L);
                byteArrayOutputStream.close();
                ByteBuffer A0m = C0S9.A0m(byteArrayOutputStream.toByteArray());
                ByteArrayOutputStream byteArrayOutputStream2 = new ByteArrayOutputStream();
                C02330Mz A012 = C06900iO.A01(byteArrayOutputStream2);
                SystraceMessage.A00(c0mv, "HyperThriftWriter.write", 4L).A00("com.facebook.messenger.assistant.thrift.AllowList", "type");
                C0N5 A002 = A012.A00.A00("com.facebook.messenger.assistant.thrift.AllowList");
                AbstractC02040Ff abstractC02040Ff2 = A012.A01;
                C0N4[] A1W2 = C0S9.A1W(A002, abstractC02040Ff2);
                int length2 = A1W2.length;
                for (int i2 = 0; i2 < length2; i2++) {
                    C0S9.A11(A012, A1W2, A1Y2, i2);
                }
                abstractC02040Ff2.A0R();
                abstractC02040Ff2.A0V();
                Systrace.A02(4L);
                byteArrayOutputStream2.close();
                activateNative(A0m, C0S9.A0m(byteArrayOutputStream2.toByteArray()));
            } catch (Throwable th) {
                Systrace.A02(4L);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }

    public final void activate(List list, List list2) {
        C02940Rv.A08(list, list2);
        activateImpl(list, list2);
    }

    public final void setAccountContacts(Account account, List list) {
        setAccountContactsNative(C05470eE.A03(account, list));
    }

    public final void setAccountFriends(Account account, List list) {
        setAccountFriendsNative(C05470eE.A03(account, list));
    }

    public final void setAccountGroups(Account account, List list) {
        setAccountGroupsNative(C05470eE.A03(account, list));
    }

    public final void activate(List list) {
        C02940Rv.A07(list, 0);
        activateImpl(list, null);
    }
}
