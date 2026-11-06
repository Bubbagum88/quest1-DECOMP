package X;

import android.content.Intent;
import androidx.room.TriggerBasedInvalidationTracker;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1jN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33831jN extends AbstractC33501in {
    public final /* synthetic */ WorkDatabase_Impl A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C33831jN(WorkDatabase_Impl workDatabase_Impl) {
        super(24, "08b926448d86528e697981ddd30459f7", "149fd8ad55885d3fe3549a37a0163243");
        this.A00 = workDatabase_Impl;
    }

    public static final C11520et A03(InterfaceC34541ko interfaceC34541ko, String str) {
        Map mapA07;
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm(AbstractC10410d4.A0O("PRAGMA table_info(`", str, "`)"));
        try {
            if (interfaceC33441ihAIm.ANC()) {
                int iA00 = AbstractC34121k7.A00(interfaceC33441ihAIm, "name");
                int iA002 = AbstractC34121k7.A00(interfaceC33441ihAIm, "type");
                int iA003 = AbstractC34121k7.A00(interfaceC33441ihAIm, "notnull");
                int iA004 = AbstractC34121k7.A00(interfaceC33441ihAIm, "pk");
                int iA005 = AbstractC34121k7.A00(interfaceC33441ihAIm, "dflt_value");
                C35591mW c35591mW = new C35591mW();
                do {
                    String strAA4 = interfaceC33441ihAIm.AA4(iA00);
                    String strAA42 = interfaceC33441ihAIm.AA4(iA002);
                    boolean zA1I = AnonymousClass002.A1I((interfaceC33441ihAIm.getLong(iA003) > 0L ? 1 : (interfaceC33441ihAIm.getLong(iA003) == 0L ? 0 : -1)));
                    c35591mW.put(strAA4, new C11510es(strAA4, strAA42, interfaceC33441ihAIm.isNull(iA005) ? null : interfaceC33441ihAIm.AA4(iA005), (int) interfaceC33441ihAIm.getLong(iA004), 2, zA1I));
                } while (interfaceC33441ihAIm.ANC());
                mapA07 = AbstractC35561mT.A07(c35591mW);
            } else {
                mapA07 = C13880jg.A00;
            }
            interfaceC33441ihAIm.close();
            interfaceC33441ihAIm = interfaceC34541ko.AIm(AbstractC10410d4.A0O("PRAGMA foreign_key_list(`", str, "`)"));
            try {
                int iA006 = AbstractC34121k7.A00(interfaceC33441ihAIm, "id");
                int iA007 = AbstractC34121k7.A00(interfaceC33441ihAIm, "seq");
                int iA008 = AbstractC34121k7.A00(interfaceC33441ihAIm, "table");
                int iA009 = AbstractC34121k7.A00(interfaceC33441ihAIm, "on_delete");
                int iA0010 = AbstractC34121k7.A00(interfaceC33441ihAIm, "on_update");
                int iA0011 = AbstractC34121k7.A00(interfaceC33441ihAIm, "id");
                int iA0012 = AbstractC34121k7.A00(interfaceC33441ihAIm, "seq");
                int iA0013 = AbstractC34121k7.A00(interfaceC33441ihAIm, "from");
                int iA0014 = AbstractC34121k7.A00(interfaceC33441ihAIm, "to");
                C14630l2 c14630l2A0X = AbstractC14670l6.A0X();
                while (interfaceC33441ihAIm.ANC()) {
                    c14630l2A0X.add(new C34511kl((int) interfaceC33441ihAIm.getLong(iA0011), (int) interfaceC33441ihAIm.getLong(iA0012), interfaceC33441ihAIm.AA4(iA0013), interfaceC33441ihAIm.AA4(iA0014)));
                }
                List listA0E = AbstractC11420ej.A0E(AbstractC14670l6.A0Y(c14630l2A0X));
                interfaceC33441ihAIm.reset();
                C35581mV c35581mV = new C35581mV();
                while (interfaceC33441ihAIm.ANC()) {
                    if (interfaceC33441ihAIm.getLong(iA007) == 0) {
                        int i = (int) interfaceC33441ihAIm.getLong(iA006);
                        ArrayList arrayListA0t = AnonymousClass000.A0t();
                        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                        ArrayList<C34511kl> arrayListA0t3 = AnonymousClass000.A0t();
                        for (Object obj : listA0E) {
                            if (((C34511kl) obj).A00 == i) {
                                arrayListA0t3.add(obj);
                            }
                        }
                        for (C34511kl c34511kl : arrayListA0t3) {
                            arrayListA0t.add(c34511kl.A02);
                            arrayListA0t2.add(c34511kl.A03);
                        }
                        c35581mV.add(new C11540ev(interfaceC33441ihAIm.AA4(iA008), interfaceC33441ihAIm.AA4(iA009), interfaceC33441ihAIm.AA4(iA0010), arrayListA0t, arrayListA0t2));
                    }
                }
                C35581mV c35581mVA02 = AbstractC35571mU.A02(c35581mV);
                interfaceC33441ihAIm.close();
                interfaceC33441ihAIm = interfaceC34541ko.AIm(AbstractC10410d4.A0O("PRAGMA index_list(`", str, "`)"));
                try {
                    int iA0015 = AbstractC34121k7.A00(interfaceC33441ihAIm, "name");
                    int iA0016 = AbstractC34121k7.A00(interfaceC33441ihAIm, "origin");
                    int iA0017 = AbstractC34121k7.A00(interfaceC33441ihAIm, "unique");
                    C35581mV c35581mVA022 = null;
                    if (iA0015 == -1 || iA0016 == -1 || iA0017 == -1) {
                        if (interfaceC33441ihAIm != null) {
                        }
                        return new C11520et(str, mapA07, c35581mVA02, c35581mVA022);
                    }
                    C35581mV c35581mV2 = new C35581mV();
                    while (interfaceC33441ihAIm.ANC()) {
                        if ("c".equals(interfaceC33441ihAIm.AA4(iA0016))) {
                            String strAA43 = interfaceC33441ihAIm.AA4(iA0015);
                            boolean zA1U = AnonymousClass000.A1U((interfaceC33441ihAIm.getLong(iA0017) > 1L ? 1 : (interfaceC33441ihAIm.getLong(iA0017) == 1L ? 0 : -1)));
                            interfaceC33441ihAIm = interfaceC34541ko.AIm(AbstractC10410d4.A0O("PRAGMA index_xinfo(`", strAA43, "`)"));
                            try {
                                int iA0018 = AbstractC34121k7.A00(interfaceC33441ihAIm, "seqno");
                                int iA0019 = AbstractC34121k7.A00(interfaceC33441ihAIm, "cid");
                                int iA0020 = AbstractC34121k7.A00(interfaceC33441ihAIm, "name");
                                int iA0021 = AbstractC34121k7.A00(interfaceC33441ihAIm, "desc");
                                if (iA0018 != -1 && iA0019 != -1 && iA0020 != -1 && iA0021 != -1) {
                                    LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
                                    LinkedHashMap linkedHashMapA0y2 = AnonymousClass000.A0y();
                                    while (interfaceC33441ihAIm.ANC()) {
                                        if (((int) interfaceC33441ihAIm.getLong(iA0019)) >= 0) {
                                            int i2 = (int) interfaceC33441ihAIm.getLong(iA0018);
                                            String strAA44 = interfaceC33441ihAIm.AA4(iA0020);
                                            String str2 = interfaceC33441ihAIm.getLong(iA0021) > 0 ? "DESC" : "ASC";
                                            Integer numValueOf = Integer.valueOf(i2);
                                            linkedHashMapA0y.put(numValueOf, strAA44);
                                            linkedHashMapA0y2.put(numValueOf, str2);
                                        }
                                    }
                                    List listA0I = AbstractC11420ej.A0I(linkedHashMapA0y.entrySet(), new C52462ft(15));
                                    ArrayList arrayListA03 = AbstractC03250Dx.A03(listA0I);
                                    Iterator it = listA0I.iterator();
                                    while (it.hasNext()) {
                                        arrayListA03.add((String) AnonymousClass002.A0h(it));
                                    }
                                    List listA0F = AbstractC11420ej.A0F(arrayListA03);
                                    List listA0I2 = AbstractC11420ej.A0I(linkedHashMapA0y2.entrySet(), new C52462ft(16));
                                    ArrayList arrayListA032 = AbstractC03250Dx.A03(listA0I2);
                                    Iterator it2 = listA0I2.iterator();
                                    while (it2.hasNext()) {
                                        arrayListA032.add((String) AnonymousClass002.A0h(it2));
                                    }
                                    C11530eu c11530eu = new C11530eu(strAA43, listA0F, AbstractC11420ej.A0F(arrayListA032), zA1U);
                                    interfaceC33441ihAIm.close();
                                    c35581mV2.add(c11530eu);
                                } else if (interfaceC33441ihAIm != null) {
                                    interfaceC33441ihAIm.close();
                                }
                            } finally {
                            }
                        }
                    }
                    c35581mVA022 = AbstractC35571mU.A02(c35581mV2);
                    interfaceC33441ihAIm.close();
                    return new C11520et(str, mapA07, c35581mVA02, c35581mVA022);
                } finally {
                }
            } finally {
                try {
                    throw th;
                } finally {
                }
            }
        } finally {
            try {
                throw th;
            } finally {
            }
        }
    }

    @Override // X.AbstractC33501in
    public final void A06(InterfaceC34541ko interfaceC34541ko) {
        C12060fs.A0P(interfaceC34541ko, 0);
        AbstractC33671j6.A00(interfaceC34541ko, "PRAGMA foreign_keys = ON");
        C33871jT c33871jTA03 = this.A00.A03();
        TriggerBasedInvalidationTracker triggerBasedInvalidationTracker = c33871jTA03.A03;
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("PRAGMA query_only");
        try {
            interfaceC33441ihAIm.ANC();
            boolean z = interfaceC33441ihAIm.getBoolean(0);
            interfaceC33441ihAIm.close();
            if (!z) {
                AbstractC33671j6.A00(interfaceC34541ko, "PRAGMA temp_store = MEMORY");
                AbstractC33671j6.A00(interfaceC34541ko, "PRAGMA recursive_triggers = 1");
                AbstractC33671j6.A00(interfaceC34541ko, "DROP TABLE IF EXISTS room_table_modification_log");
                AbstractC33671j6.A00(interfaceC34541ko, triggerBasedInvalidationTracker.A05 ? "CREATE TEMP TABLE IF NOT EXISTS room_table_modification_log (table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)" : AbstractC06730Ry.A00("CREATE TEMP TABLE IF NOT EXISTS room_table_modification_log (table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)", "TEMP", ""));
                C34011jq c34011jq = triggerBasedInvalidationTracker.A01;
                ReentrantLock reentrantLock = c34011jq.A00;
                reentrantLock.lock();
                try {
                    c34011jq.A05 = true;
                } finally {
                    reentrantLock.unlock();
                }
            }
            synchronized (c33871jTA03.A04) {
                C33851jR c33851jR = c33871jTA03.A01;
                if (c33851jR != null) {
                    Intent intent = c33871jTA03.A00;
                    if (intent == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    if (c33851jR.A07.compareAndSet(true, false)) {
                        c33851jR.A02.bindService(intent, c33851jR.A03, 1);
                        C33871jT c33871jT = c33851jR.A05;
                        C33931je c33931je = c33851jR.A06;
                        C12060fs.A0P(c33931je, 0);
                        TriggerBasedInvalidationTracker triggerBasedInvalidationTracker2 = c33871jT.A03;
                        C12230gM<String[], int[]> c12230gMA06 = triggerBasedInvalidationTracker2.A06(c33931je.A00);
                        String[] strArr = c12230gMA06.first;
                        int[] iArr = c12230gMA06.second;
                        C33961jj c33961jj = new C33961jj(c33931je, iArr, strArr);
                        ReentrantLock reentrantLock2 = c33871jT.A06;
                        reentrantLock2.lock();
                        try {
                            Map<C33931je, C33961jj> map = c33871jT.A05;
                            C33961jj c33961jjPut = map.containsKey(c33931je) ? (C33961jj) AbstractC33991jm.A05(c33931je, map) : map.put(c33931je, c33961jj);
                            reentrantLock2.unlock();
                            if (c33961jjPut == null) {
                                C12060fs.A0P(iArr, 0);
                                triggerBasedInvalidationTracker2.A01.A00(iArr);
                            }
                        } catch (Throwable th) {
                            reentrantLock2.unlock();
                        }
                    }
                }
            }
        } catch (Throwable th2) {
            try {
                throw th2;
            } catch (Throwable th3) {
                AbstractC14800lP.A00(interfaceC33441ihAIm, th2);
                throw th3;
            }
        }
    }
}
