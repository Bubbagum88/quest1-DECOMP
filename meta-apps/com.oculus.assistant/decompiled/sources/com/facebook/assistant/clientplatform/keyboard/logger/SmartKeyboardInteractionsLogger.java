package com.facebook.assistant.clientplatform.keyboard.logger;

import X.AbstractC11370uy;
import X.AnonymousClass000;
import X.C01U;
import X.C03L;
import X.C04880cj;
import X.C04910cn;
import X.C0CQ;
import X.C0S9;
import X.C0SA;
import X.C0TG;
import X.C0TV;
import X.C10780tH;
import X.C10970tq;
import X.C11170uR;
import X.C11350uw;
import X.C11380uz;
import X.C11440v5;
import X.EnumC10770tG;
import X.EnumC11420v3;
import X.InterfaceC04920co;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.rldrive.api.SmartKeyboardApi;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMultiset;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Set;

/* loaded from: classes2.dex */
public class SmartKeyboardInteractionsLogger {
    public float A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public int A0P;
    public int A0Q;
    public int A0R;
    public SmartKeyboardApi A0S;
    public boolean A0i;
    public String A0T = OacrConstants.AUTO_SPEECH_DOMAIN;
    public String A0U = OacrConstants.AUTO_SPEECH_DOMAIN;
    public boolean A0h = false;
    public List A0Z = new LinkedList();
    public ArrayList A0X = AnonymousClass000.A0R();
    public ArrayList A0Y = AnonymousClass000.A0R();
    public ArrayList A0W = AnonymousClass000.A0R();
    public boolean[] A0j = new boolean[0];
    public String A0V = OacrConstants.AUTO_SPEECH_DOMAIN;
    public Set A0a = C0S9.A0n();
    public Set A0c = C0S9.A0n();
    public boolean A0f = false;
    public boolean A0g = false;
    public boolean A0d = false;
    public boolean A0e = false;
    public Set A0b = C0S9.A0n();
    public InterfaceC04920co mStartTypeaheadSession = C0S9.A0N(this, 6);
    public InterfaceC04920co mTypeaheadSuggestion = C0S9.A0N(this, 7);
    public InterfaceC04920co mTextForTypeAhead = C0S9.A0N(this, 8);
    public InterfaceC04920co mModelInference = C0S9.A0N(this, 9);
    public InterfaceC04920co mSuggestionClicked = C0S9.A0N(this, 10);
    public InterfaceC04920co mAutocorrectionClicked = C0S9.A0N(this, 11);
    public InterfaceC04920co mAutocorrectionDeleted = C0S9.A0N(this, 12);
    public InterfaceC04920co mStopTypeaheadSession = new StopTypeaheadSessionMessageSubscriber(this);

    public class StopTypeaheadSessionMessageSubscriber implements InterfaceC04920co {
        public final SmartKeyboardInteractionsLogger mSmartKeyboardInteractionsLogger;

        public static boolean A00(SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger) {
            int[] iArr = {smartKeyboardInteractionsLogger.A07, smartKeyboardInteractionsLogger.A0R, smartKeyboardInteractionsLogger.A06, smartKeyboardInteractionsLogger.A0Q};
            int i = 0;
            while (iArr[i] <= 0) {
                i++;
                if (i >= 4) {
                    return false;
                }
            }
            return true;
        }

        public StopTypeaheadSessionMessageSubscriber(SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger) {
            this.mSmartKeyboardInteractionsLogger = smartKeyboardInteractionsLogger;
        }

        @Override // X.InterfaceC04920co
        public void onEvent(C04910cn c04910cn, C0TV c0tv) {
            C11440v5 c11440v5;
            SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger = SmartKeyboardInteractionsLogger.this;
            ArrayList arrayList = smartKeyboardInteractionsLogger.A0X;
            if (!arrayList.isEmpty()) {
                smartKeyboardInteractionsLogger.A0N += Collections.frequency(arrayList, smartKeyboardInteractionsLogger.A0V);
            }
            SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger2 = SmartKeyboardInteractionsLogger.this;
            if (smartKeyboardInteractionsLogger2.A0S != null && C10780tH.A00(smartKeyboardInteractionsLogger2.A0U) == EnumC10770tG.OCULUS_PEOPLE && !((C10970tq) c0tv.A2S()).A00.endsWith(" ")) {
                SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger3 = SmartKeyboardInteractionsLogger.this;
                smartKeyboardInteractionsLogger3.A0S.nameMatched(smartKeyboardInteractionsLogger3.A0V);
            }
            String[] A1b = C0S9.A1b(((C10970tq) c0tv.A2S()).A00);
            SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger4 = SmartKeyboardInteractionsLogger.this;
            smartKeyboardInteractionsLogger4.A0F = 0;
            smartKeyboardInteractionsLogger4.A0G = 0;
            smartKeyboardInteractionsLogger4.A0I = 0;
            smartKeyboardInteractionsLogger4.A0H = 0;
            smartKeyboardInteractionsLogger4.A03 = smartKeyboardInteractionsLogger4.A0d ? 1 : 0;
            smartKeyboardInteractionsLogger4.A04 = smartKeyboardInteractionsLogger4.A0e ? 1 : 0;
            smartKeyboardInteractionsLogger4.A0J = A1b.length;
            HashSet A0n = C0S9.A0n();
            for (String str : A1b) {
                A0n.add(C0SA.A0P(str));
            }
            for (Object obj : A0n) {
                if (smartKeyboardInteractionsLogger4.A0f && smartKeyboardInteractionsLogger4.A0a.contains(obj)) {
                    smartKeyboardInteractionsLogger4.A0F++;
                } else if (smartKeyboardInteractionsLogger4.A0g && smartKeyboardInteractionsLogger4.A0c.contains(obj)) {
                    smartKeyboardInteractionsLogger4.A0G++;
                } else if (smartKeyboardInteractionsLogger4.A0f && smartKeyboardInteractionsLogger4.A0g) {
                    smartKeyboardInteractionsLogger4.A0I++;
                }
            }
            int i = smartKeyboardInteractionsLogger4.A0F + smartKeyboardInteractionsLogger4.A0G;
            smartKeyboardInteractionsLogger4.A0H = i;
            int i2 = smartKeyboardInteractionsLogger4.A0J;
            if (i2 > 0) {
                smartKeyboardInteractionsLogger4.A00 = smartKeyboardInteractionsLogger4.A0K / i2;
            }
            if (i > 0) {
                smartKeyboardInteractionsLogger4.A01 = smartKeyboardInteractionsLogger4.A0K / i;
            }
            SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger5 = this.mSmartKeyboardInteractionsLogger;
            String str2 = smartKeyboardInteractionsLogger5.A0T;
            if (str2 == null || str2.isEmpty()) {
                boolean[] zArr = new boolean[4];
                zArr[0] = A00(smartKeyboardInteractionsLogger5);
                int[] iArr = {smartKeyboardInteractionsLogger5.A0M, smartKeyboardInteractionsLogger5.A0P, smartKeyboardInteractionsLogger5.A02, smartKeyboardInteractionsLogger5.A0N};
                boolean z = false;
                int i3 = 0;
                while (true) {
                    if (iArr[i3] > 0) {
                        z = true;
                        break;
                    } else {
                        i3++;
                        if (i3 >= 4) {
                            break;
                        }
                    }
                }
                zArr[1] = z;
                int[] iArr2 = {smartKeyboardInteractionsLogger5.A0L, smartKeyboardInteractionsLogger5.A0O};
                boolean z2 = false;
                int i4 = 0;
                while (true) {
                    if (iArr2[i4] > 0) {
                        z2 = true;
                        break;
                    } else {
                        i4++;
                        if (i4 >= 2) {
                            break;
                        }
                    }
                }
                zArr[2] = z2;
                zArr[3] = AnonymousClass000.A0j(smartKeyboardInteractionsLogger5.A08);
                int i5 = 0;
                while (true) {
                    if (zArr[i5]) {
                        break;
                    }
                    i5++;
                    if (i5 >= 4) {
                        C11380uz.A02.A00(C11350uw.A07);
                        break;
                    }
                }
            }
            String str3 = smartKeyboardInteractionsLogger5.A0T;
            if ((str3 == null || str3.isEmpty()) && A00(smartKeyboardInteractionsLogger5)) {
                C11380uz.A02.A00(C11350uw.A01);
            }
            String str4 = smartKeyboardInteractionsLogger5.A0T;
            if (str4 == null || str4.isEmpty()) {
                boolean[] zArr2 = new boolean[4];
                zArr2[0] = A00(smartKeyboardInteractionsLogger5);
                int[] iArr3 = {smartKeyboardInteractionsLogger5.A0M, smartKeyboardInteractionsLogger5.A0P, smartKeyboardInteractionsLogger5.A02, smartKeyboardInteractionsLogger5.A0N};
                boolean z3 = false;
                int i6 = 0;
                while (true) {
                    if (iArr3[i6] > 0) {
                        z3 = true;
                        break;
                    } else {
                        i6++;
                        if (i6 >= 4) {
                            break;
                        }
                    }
                }
                zArr2[1] = z3;
                int[] iArr4 = {smartKeyboardInteractionsLogger5.A0L, smartKeyboardInteractionsLogger5.A0O};
                boolean z4 = false;
                int i7 = 0;
                while (true) {
                    if (iArr4[i7] > 0) {
                        z4 = true;
                        break;
                    } else {
                        i7++;
                        if (i7 >= 2) {
                            break;
                        }
                    }
                }
                zArr2[2] = z4;
                zArr2[3] = AnonymousClass000.A0j(smartKeyboardInteractionsLogger5.A08);
                int i8 = 0;
                while (true) {
                    if (zArr2[i8]) {
                        C11380uz.A02.A00(C11350uw.A04);
                        break;
                    } else {
                        i8++;
                        if (i8 >= 4) {
                            break;
                        }
                    }
                }
            }
            if (smartKeyboardInteractionsLogger5.A0d) {
                C11380uz.A02.A00(C11350uw.A06);
            }
            if (smartKeyboardInteractionsLogger5.A0e) {
                C11380uz.A02.A00(C11350uw.A0G);
            }
            if (smartKeyboardInteractionsLogger5.A09 <= 0) {
                C11380uz.A02.A00(C11350uw.A05);
            }
            String str5 = smartKeyboardInteractionsLogger5.A0U;
            if (str5 == null || str5.isEmpty()) {
                C11380uz.A02.A00(C11350uw.A08);
            }
            C11380uz c11380uz = C11380uz.A02;
            synchronized (c11380uz) {
                if (!c11380uz.A00) {
                    c11380uz.A01.add(C11350uw.A0B);
                }
                C0CQ c0cq = new C0CQ();
                C03L c03l = c11380uz.A01;
                c0cq.A01(c03l);
                c0cq.A02(C11350uw.A0A, 1);
                ImmutableMultiset build = c0cq.build();
                c11380uz.A00 = false;
                c03l.clear();
                c11440v5 = new C11440v5(build);
            }
            ImmutableList.Builder builder = new ImmutableList.Builder();
            C01U it = c11440v5.A00.iterator();
            while (it.hasNext()) {
                AbstractC11370uy abstractC11370uy = (AbstractC11370uy) it.next();
                if (abstractC11370uy.A00().contains(EnumC11420v3.ERROR_EVENT)) {
                    builder.add((Object) abstractC11370uy.A00);
                }
            }
            ImmutableList build2 = builder.build();
            StringBuilder A0L = AnonymousClass000.A0L();
            Iterator<E> it2 = build2.iterator();
            while (it2.hasNext()) {
                A0L.append(AnonymousClass000.A0K(it2));
                if (it2.hasNext()) {
                    A0L.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
            String sb = A0L.toString();
            int A00 = c11440v5.A00(C11350uw.A0C, new AbstractC11370uy[0]);
            int A002 = c11440v5.A00(C11350uw.A0D, new AbstractC11370uy[0]);
            int A003 = c11440v5.A00(C11350uw.A02, C11350uw.A03);
            C04880cj A004 = C0TG.A00();
            SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger6 = SmartKeyboardInteractionsLogger.this;
            String str6 = smartKeyboardInteractionsLogger6.A0U;
            boolean z5 = smartKeyboardInteractionsLogger6.A0h;
            A004.A05(new C11170uR(str6, sb, smartKeyboardInteractionsLogger6.A0W, smartKeyboardInteractionsLogger6.A0Z, smartKeyboardInteractionsLogger6.A01, smartKeyboardInteractionsLogger6.A00, smartKeyboardInteractionsLogger6.A0L, smartKeyboardInteractionsLogger6.A0A, smartKeyboardInteractionsLogger6.A0O, smartKeyboardInteractionsLogger6.A08, smartKeyboardInteractionsLogger6.A0M, smartKeyboardInteractionsLogger6.A0C, smartKeyboardInteractionsLogger6.A0P, smartKeyboardInteractionsLogger6.A02, smartKeyboardInteractionsLogger6.A0N, smartKeyboardInteractionsLogger6.A07, smartKeyboardInteractionsLogger6.A06, smartKeyboardInteractionsLogger6.A0R, smartKeyboardInteractionsLogger6.A0Q, smartKeyboardInteractionsLogger6.A05, smartKeyboardInteractionsLogger6.A0F, smartKeyboardInteractionsLogger6.A0G, smartKeyboardInteractionsLogger6.A0H, smartKeyboardInteractionsLogger6.A0I, smartKeyboardInteractionsLogger6.A0J, smartKeyboardInteractionsLogger6.A03, smartKeyboardInteractionsLogger6.A04, A00, A002, A003, smartKeyboardInteractionsLogger6.A0B, smartKeyboardInteractionsLogger6.A0K, smartKeyboardInteractionsLogger6.A0D, smartKeyboardInteractionsLogger6.A0E, z5));
            SmartKeyboardInteractionsLogger.A00(SmartKeyboardInteractionsLogger.this);
        }
    }

    public static void A00(SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger) {
        smartKeyboardInteractionsLogger.A0T = OacrConstants.AUTO_SPEECH_DOMAIN;
        smartKeyboardInteractionsLogger.A0U = OacrConstants.AUTO_SPEECH_DOMAIN;
        smartKeyboardInteractionsLogger.A09 = 0;
        smartKeyboardInteractionsLogger.A0h = false;
        smartKeyboardInteractionsLogger.A0M = 0;
        smartKeyboardInteractionsLogger.A0C = 0;
        smartKeyboardInteractionsLogger.A02 = 0;
        smartKeyboardInteractionsLogger.A0L = 0;
        smartKeyboardInteractionsLogger.A0A = 0;
        smartKeyboardInteractionsLogger.A08 = 0;
        smartKeyboardInteractionsLogger.A0Z = new LinkedList();
        smartKeyboardInteractionsLogger.A0N = 0;
        smartKeyboardInteractionsLogger.A0P = 0;
        smartKeyboardInteractionsLogger.A0O = 0;
        smartKeyboardInteractionsLogger.A0X = AnonymousClass000.A0R();
        smartKeyboardInteractionsLogger.A0Y = AnonymousClass000.A0R();
        smartKeyboardInteractionsLogger.A0W = AnonymousClass000.A0R();
        smartKeyboardInteractionsLogger.A0j = new boolean[0];
        smartKeyboardInteractionsLogger.A0i = false;
        smartKeyboardInteractionsLogger.A07 = 0;
        smartKeyboardInteractionsLogger.A06 = 0;
        smartKeyboardInteractionsLogger.A0R = 0;
        smartKeyboardInteractionsLogger.A0Q = 0;
        smartKeyboardInteractionsLogger.A0F = 0;
        smartKeyboardInteractionsLogger.A0G = 0;
        smartKeyboardInteractionsLogger.A0H = 0;
        smartKeyboardInteractionsLogger.A0I = 0;
        smartKeyboardInteractionsLogger.A0J = 0;
        smartKeyboardInteractionsLogger.A03 = 0;
        smartKeyboardInteractionsLogger.A04 = 0;
        smartKeyboardInteractionsLogger.A05 = 0;
        smartKeyboardInteractionsLogger.A0B = 0;
        smartKeyboardInteractionsLogger.A0K = 0;
        smartKeyboardInteractionsLogger.A01 = RecyclerView.DECELERATION_RATE;
        smartKeyboardInteractionsLogger.A00 = RecyclerView.DECELERATION_RATE;
        smartKeyboardInteractionsLogger.A0D = 0;
        smartKeyboardInteractionsLogger.A0E = 0;
        smartKeyboardInteractionsLogger.A0b = C0S9.A0n();
    }

    public SmartKeyboardInteractionsLogger(SmartKeyboardApi smartKeyboardApi) {
        this.A0S = smartKeyboardApi;
    }

    public int getEmptySuggestionCounter() {
        return this.A02;
    }

    public int getHighConfidenceCorrectionCounter() {
        return this.A06;
    }

    public int getKeystrokesSavedCounter() {
        return this.A08;
    }

    public String getModelName() {
        return this.A0T;
    }

    public int getModelVersion() {
        return this.A09;
    }

    public String getRequestPanel() {
        return this.A0U;
    }

    public int getSuggestionClicksCounter() {
        return this.A0L;
    }

    public int getSuggestionCounter() {
        return this.A0M;
    }

    public int getSuggestionMatchesCounter() {
        return this.A0N;
    }

    public int getSupplementalClicksCounter() {
        return this.A0O;
    }

    public int getSupplementalSuggestionsCounter() {
        return this.A0P;
    }

    public int getTotalCorrectionCounter() {
        return this.A0Q;
    }

    public boolean isErrorLoadingModelVocab() {
        return this.A0d;
    }

    public boolean isErrorLoadingSupplementalVocab() {
        return this.A0e;
    }

    public boolean isPersonalizedModel() {
        return this.A0h;
    }
}
