package com.facebook.assistant.clientplatform.keyboard.modeltypeahead;

import X.AbstractC11130uL;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C04880cj;
import X.C07170jJ;
import X.C08830nd;
import X.C08840ne;
import X.C09640pe;
import X.C0S9;
import X.C0SA;
import X.C0hD;
import X.C0nb;
import X.C0sQ;
import X.C10970tq;
import X.C10990tu;
import X.C11000tv;
import X.C11160uP;
import X.C11170uR;
import X.C11180uS;
import X.C11190uV;
import X.C11200uW;
import X.C11220uY;
import X.C11240ua;
import X.C11250uf;
import X.C11450v6;
import X.C11740vr;
import X.EnumC11280um;
import X.InterfaceC04920co;
import com.facebook.assistant.clientplatform.keyboard.commonmodules.UserInput;
import com.facebook.assistant.clientplatform.keyboard.customdictionary.CustomDictionaryListener;
import com.facebook.assistant.clientplatform.keyboard.logger.SmartKeyboardInteractionsLogger;
import com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider.SupplementalDictionarySuggestionProvider;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxComparatorShape11S0100000_1;
import com.facebook.rldrive.api.SmartKeyboardApi;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.PriorityQueue;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.Lock;

/* loaded from: classes2.dex */
public final class ByteLMWordTypeaheadProvider {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public CustomDictionaryListener A09;
    public C11240ua A0A;
    public SupplementalDictionarySuggestionProvider A0B;
    public SupplementalDictionarySuggestionProvider A0C;
    public SupplementalDictionarySuggestionProvider A0D;
    public C04880cj A0E;
    public SmartKeyboardApi A0F;
    public ExecutorService A0H;
    public boolean A0M;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public final C10990tu A0U;
    public final SmartKeyboardInteractionsLogger A0V;
    public final C11740vr A0W;
    public final C11220uY A0X;
    public final C11160uP A0Y;
    public final VocabLoader A0Z;
    public final QuickPerformanceLogger A0b;
    public UserInput mUserInput = new UserInput();
    public boolean A0L = false;
    public boolean A0O = false;
    public String A0G = EnumC11280um.DEFAULT.toString();
    public AtomicInteger A0K = new AtomicInteger();
    public AtomicInteger A0I = new AtomicInteger();
    public AtomicInteger A0J = new AtomicInteger();
    public AtomicInteger mNumPersonalizedSuggestionGenerated = new AtomicInteger();
    public final InterfaceC04920co A0a = C0S9.A0N(this, 13);
    public InterfaceC04920co mTypeaheadLoggingUtilsSubscriber = C0S9.A0N(this, 14);
    public boolean A0N = false;

    public static boolean[] A00(C11200uW c11200uW, ByteLMWordTypeaheadProvider byteLMWordTypeaheadProvider, SupplementalDictionarySuggestionProvider supplementalDictionarySuggestionProvider, List list) {
        C11250uf A00;
        boolean z;
        if (supplementalDictionarySuggestionProvider == null) {
            throw AnonymousClass000.A09("SuggestionProvider is null");
        }
        int size = list.size();
        int i = byteLMWordTypeaheadProvider.A08;
        if (size >= i) {
            return new boolean[i];
        }
        ArrayList A0R = AnonymousClass000.A0R();
        HashSet hashSet = new HashSet(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            hashSet.add(((C11190uV) it.next()).A01);
        }
        C11180uS c11180uS = supplementalDictionarySuggestionProvider.A00;
        String str = c11200uW.A05;
        List A01 = c11180uS.A01(str);
        PriorityQueue priorityQueue = new PriorityQueue(i + 1, new IDxComparatorShape11S0100000_1(supplementalDictionarySuggestionProvider, 2));
        Iterator it2 = A01.iterator();
        while (it2.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it2);
            if (!hashSet.contains(A0W.getKey())) {
                C0S9.A1G(A0W.getValue(), priorityQueue, i);
            }
        }
        while (!priorityQueue.isEmpty()) {
            A0R.add(new C11190uV(AnonymousClass001.A0C, C0S9.A0j(supplementalDictionarySuggestionProvider.A01, C0SA.A05(priorityQueue.poll())), Float.MIN_VALUE));
        }
        Collections.reverse(A0R);
        if (!c11200uW.A00.booleanValue()) {
            C11180uS c11180uS2 = supplementalDictionarySuggestionProvider.A00;
            Lock lock = c11180uS2.A03;
            lock.lock();
            if (str != null) {
                try {
                    if (!str.isEmpty() && (A00 = C11180uS.A00(c11180uS2, str)) != null) {
                        z = A00.A02;
                        c11200uW.A00 = Boolean.valueOf(z);
                    }
                } finally {
                    lock.unlock();
                }
            }
            lock.unlock();
            z = false;
            c11200uW.A00 = Boolean.valueOf(z);
        }
        return A01(byteLMWordTypeaheadProvider, list, A0R);
    }

    public final void A02() {
        C04880cj c04880cj = this.A0E;
        c04880cj.A02(this.A0a, C07170jJ.class);
        c04880cj.A02(this.mTypeaheadLoggingUtilsSubscriber, C11170uR.class);
        SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger = this.A0V;
        c04880cj.A02(smartKeyboardInteractionsLogger.mStartTypeaheadSession, C0nb.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mStopTypeaheadSession, C10970tq.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mTextForTypeAhead, C07170jJ.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mTypeaheadSuggestion, C0hD.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mModelInference, C11450v6.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mSuggestionClicked, C11000tv.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mAutocorrectionClicked, C08840ne.class);
        c04880cj.A02(smartKeyboardInteractionsLogger.mAutocorrectionDeleted, C08830nd.class);
        CustomDictionaryListener customDictionaryListener = this.A09;
        if (customDictionaryListener != null) {
            c04880cj.A02(customDictionaryListener.A05, C10970tq.class);
            c04880cj.A02(customDictionaryListener.A04, AbstractC11130uL.class);
        }
    }

    public static boolean[] A01(ByteLMWordTypeaheadProvider byteLMWordTypeaheadProvider, List list, List list2) {
        int i;
        ArrayList A0R = AnonymousClass000.A0R();
        for (int i2 = 0; i2 < list.size(); i2++) {
            A0R.add(false);
        }
        list.addAll(list2);
        for (int i3 = 0; i3 < list2.size(); i3++) {
            A0R.add(true);
        }
        int i4 = byteLMWordTypeaheadProvider.A08;
        if (list.size() != A0R.size()) {
            throw AnonymousClass000.A09(AnonymousClass002.A06("The arrays must be parallel (have the same length): ", ", ", list.size(), A0R.size()));
        }
        int min = Math.min(list.size(), i4);
        int i5 = 0;
        while (i5 < min) {
            int i6 = i5 + 1;
            int i7 = i5;
            for (int i8 = i6; i8 < list.size(); i8++) {
                if (((C11190uV) list.get(i7)).A00 < ((C11190uV) list.get(i8)).A00) {
                    i7 = i8;
                }
            }
            Object obj = list.get(i5);
            Object obj2 = A0R.get(i5);
            list.set(i5, list.get(i7));
            A0R.set(i5, A0R.get(i7));
            list.set(i7, obj);
            A0R.set(i7, obj2);
            i5 = i6;
        }
        while (true) {
            int size = list.size();
            i = byteLMWordTypeaheadProvider.A08;
            if (size <= i) {
                break;
            }
            list.remove(list.size() - 1);
        }
        boolean[] zArr = new boolean[i];
        for (int i9 = 0; i9 < list.size(); i9++) {
            zArr[i9] = C0S9.A1S(A0R.get(i9));
        }
        return zArr;
    }

    public ByteLMWordTypeaheadProvider(C10990tu c10990tu, CustomDictionaryListener customDictionaryListener, C11240ua c11240ua, SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger, C11740vr c11740vr, C11220uY c11220uY, C11160uP c11160uP, VocabLoader vocabLoader, SupplementalDictionarySuggestionProvider supplementalDictionarySuggestionProvider, C04880cj c04880cj, SmartKeyboardApi smartKeyboardApi, ExecutorService executorService, double d, double d2, double d3) {
        int i;
        int i2;
        this.A0H = executorService;
        this.A0U = c10990tu;
        this.A0Z = vocabLoader;
        this.A0V = smartKeyboardInteractionsLogger;
        this.A0E = c04880cj;
        this.A0D = supplementalDictionarySuggestionProvider;
        this.A0W = c11740vr;
        this.A02 = d;
        this.A01 = d2;
        this.A03 = d3;
        C0sQ c0sQ = c10990tu.A00;
        double d4 = c0sQ.A01;
        this.A00 = d4;
        this.A0R = d4 > 0.0d;
        this.A0Y = c11160uP;
        this.A0X = c11220uY;
        this.A0b = C09640pe.A00;
        this.A0Q = c0sQ.A0G;
        this.A0P = c0sQ.A0F;
        this.A0T = c0sQ.A0I;
        this.A0F = smartKeyboardApi;
        boolean z = c0sQ.A0H;
        this.A0S = z;
        if (z) {
            this.A07 = 4;
            i2 = 4;
            i = 2;
        } else {
            i = 3;
            this.A07 = 3;
            i2 = 3;
        }
        this.A06 = i;
        this.A08 = i2;
        this.A05 = i2 - 1;
        this.A09 = customDictionaryListener;
        this.A0A = c11240ua;
    }
}
