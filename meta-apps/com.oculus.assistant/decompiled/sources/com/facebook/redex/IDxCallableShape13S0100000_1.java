package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C08J;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0sQ;
import X.C0x3;
import X.C0xG;
import X.C0xH;
import X.C0yJ;
import X.C11180uS;
import X.C12100wz;
import X.C12200xc;
import X.C12220xe;
import android.content.Context;
import com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader;
import com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider.SupplementalDictionarySuggestionProvider;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.tigon.iface.TigonServiceHolder;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;

/* loaded from: classes2.dex */
public class IDxCallableShape13S0100000_1 implements Callable {
    public Object A00;
    public final int A01;

    public IDxCallableShape13S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Object call() {
        boolean z;
        Context context;
        C11180uS c11180uS;
        Object obj;
        QuickPerformanceLogger quickPerformanceLogger;
        boolean updateConfigs;
        String A3F;
        switch (this.A01) {
            case 0:
                VocabLoader vocabLoader = (VocabLoader) this.A00;
                boolean z2 = vocabLoader.A08;
                if (z2) {
                    try {
                        C0sQ c0sQ = vocabLoader.A0C.A00;
                        String str = c0sQ.A0O;
                        QuickPerformanceLogger quickPerformanceLogger2 = vocabLoader.A0D;
                        quickPerformanceLogger2.markerAnnotate(50799377, "vocab_path", str);
                        quickPerformanceLogger2.markerPoint(50799377, "load_vocab_start");
                        Context context2 = vocabLoader.A0B;
                        BufferedReader A00 = VocabLoader.A00(context2, str);
                        if (A00 == null) {
                            throw AnonymousClass000.A09("File name is null");
                        }
                        HashMap A0T = AnonymousClass000.A0T();
                        int i = 0;
                        try {
                            for (String readLine = A00.readLine(); readLine != null; readLine = A00.readLine()) {
                                C0SA.A0b(readLine.trim(), A0T, i);
                                i++;
                            }
                        } catch (IOException e) {
                            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "could not create vocabulary list", e);
                        }
                        A00.close();
                        vocabLoader.A05 = A0T;
                        quickPerformanceLogger2.markerPoint(50799377, "load_vocab_end");
                        String str2 = c0sQ.A0N;
                        quickPerformanceLogger2.markerAnnotate(50799377, "allow_list_path", str2);
                        quickPerformanceLogger2.markerPoint(50799377, "load_allow_list_start");
                        Map map = vocabLoader.A05;
                        BufferedReader A002 = VocabLoader.A00(context2, str2);
                        if (A002 == null) {
                            throw AnonymousClass000.A09("File name is null");
                        }
                        HashMap A0T2 = AnonymousClass000.A0T();
                        try {
                            for (String readLine2 = A002.readLine(); readLine2 != null; readLine2 = A002.readLine()) {
                                String trim = readLine2.trim();
                                String A0P = C0SA.A0P(trim);
                                A0T2.put(A0P, trim);
                                if (map.containsKey(A0P)) {
                                    c11180uS = vocabLoader.A00;
                                    obj = map.get(A0P);
                                } else {
                                    c11180uS = vocabLoader.A00;
                                    obj = -1;
                                }
                                c11180uS.A02(obj, A0P);
                            }
                        } catch (IOException e2) {
                            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "could not create vocab allow list", e2);
                        }
                        A002.close();
                        vocabLoader.A04 = A0T2;
                        vocabLoader.A09 = true;
                        quickPerformanceLogger2.markerPoint(50799377, "load_allow_list_end");
                    } catch (IOException e3) {
                        C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "Model Vocab loading error", e3);
                        QuickPerformanceLogger quickPerformanceLogger3 = vocabLoader.A0D;
                        quickPerformanceLogger3.markerAnnotate(50799377, "load_vocab_failure_reason", "IOException");
                        quickPerformanceLogger3.markerEnd(50799377, (short) 3);
                        vocabLoader.A07 = false;
                        return null;
                    }
                }
                C0sQ c0sQ2 = vocabLoader.A0C.A00;
                if (AnonymousClass000.A0j(c0sQ2.A00 & 8)) {
                    String str3 = c0sQ2.A09;
                    if (str3 == null) {
                        C0LX.A0J("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "Emoji list path was null");
                        quickPerformanceLogger = vocabLoader.A0D;
                        quickPerformanceLogger.markerAnnotate(50799377, "load_emoji_vocab_failure_reason", "emoji_vocab_path_null");
                    } else {
                        quickPerformanceLogger = vocabLoader.A0D;
                        quickPerformanceLogger.markerAnnotate(50799377, "emoji_vocab_path", str3);
                        try {
                            quickPerformanceLogger.markerPoint(50799377, "load_emoji_vocab_start");
                            vocabLoader.A02 = VocabLoader.A01(vocabLoader.A0B, str3);
                        } catch (IOException e4) {
                            C0LX.A0O("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "Emoji list loading error", e4);
                            quickPerformanceLogger.markerAnnotate(50799377, "load_emoji_vocab_failure_reason", "IOException");
                        }
                        quickPerformanceLogger.markerPoint(50799377, "load_emoji_vocab_end");
                    }
                    String str4 = c0sQ2.A08;
                    if (str4 == null) {
                        C0LX.A0J("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "Emoji block list path was null");
                        quickPerformanceLogger.markerAnnotate(50799377, "load_emoji_block_list_failure_reason", "emoji_block_list_path_null");
                    } else {
                        quickPerformanceLogger.markerAnnotate(50799377, "emoji_block_list_path", str4);
                        try {
                            quickPerformanceLogger.markerPoint(50799377, "load_emoji_block_list_start");
                            vocabLoader.A01 = VocabLoader.A01(vocabLoader.A0B, str4);
                        } catch (IOException e5) {
                            quickPerformanceLogger.markerAnnotate(50799377, "load_emoji_block_list_failure_reason", "IOException");
                            C0LX.A0O("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "Emoji block list loading error", e5);
                        }
                        quickPerformanceLogger.markerPoint(50799377, "load_emoji_block_list_end");
                    }
                }
                if (!z2) {
                    String str5 = c0sQ2.A0O;
                    QuickPerformanceLogger quickPerformanceLogger4 = vocabLoader.A0D;
                    quickPerformanceLogger4.markerAnnotate(50799377, "vocab_path", str5);
                    quickPerformanceLogger4.markerPoint(50799377, "load_vocab_start");
                    Context context3 = vocabLoader.A0B;
                    vocabLoader.A03 = VocabLoader.A01(context3, str5);
                    quickPerformanceLogger4.markerPoint(50799377, "load_vocab_end");
                    String str6 = c0sQ2.A0N;
                    quickPerformanceLogger4.markerAnnotate(50799377, "allow_list_path", str6);
                    quickPerformanceLogger4.markerPoint(50799377, "load_allow_list_start");
                    BufferedReader A003 = VocabLoader.A00(context3, str6);
                    if (A003 == null) {
                        throw AnonymousClass000.A09("File name is null");
                    }
                    HashMap A0T3 = AnonymousClass000.A0T();
                    try {
                        for (String readLine3 = A003.readLine(); readLine3 != null; readLine3 = A003.readLine()) {
                            String trim2 = readLine3.trim();
                            A0T3.put(C0SA.A0P(trim2), trim2);
                        }
                    } catch (IOException e6) {
                        C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "could not create vocab allow list", e6);
                    }
                    A003.close();
                    vocabLoader.A04 = A0T3;
                    quickPerformanceLogger4.markerPoint(50799377, "load_allow_list_end");
                    List list = vocabLoader.A03;
                    C11180uS c11180uS2 = new C11180uS(AnonymousClass001.A00);
                    for (int i2 = 0; i2 < list.size(); i2++) {
                        c11180uS2.A02(Integer.valueOf(i2), C0S9.A0j(list, i2));
                    }
                    vocabLoader.A00 = c11180uS2;
                }
                vocabLoader.A06 = true;
                vocabLoader.A07 = false;
                return z2 ? new ArrayList(vocabLoader.A04.keySet()) : vocabLoader.A03;
            case 1:
                SupplementalDictionarySuggestionProvider supplementalDictionarySuggestionProvider = (SupplementalDictionarySuggestionProvider) this.A00;
                String str7 = supplementalDictionarySuggestionProvider.A07;
                if (str7.isEmpty() || (context = supplementalDictionarySuggestionProvider.A05) == null || supplementalDictionarySuggestionProvider.A06 == null) {
                    z = false;
                } else {
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(context.getResources().getAssets().open(str7)));
                        try {
                            int i3 = 0;
                            for (String readLine4 = bufferedReader.readLine(); readLine4 != null; readLine4 = bufferedReader.readLine()) {
                                String trim3 = readLine4.trim();
                                supplementalDictionarySuggestionProvider.A00.A02(Integer.valueOf(i3), C0SA.A0P(trim3));
                                supplementalDictionarySuggestionProvider.A01.add(trim3);
                                i3++;
                            }
                        } catch (IOException e7) {
                            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider.SupplementalDictionarySuggestionProvider", "could not create supplementary vocab trie", e7);
                            supplementalDictionarySuggestionProvider.A00 = new C11180uS(AnonymousClass001.A01);
                            supplementalDictionarySuggestionProvider.A01 = AnonymousClass000.A0R();
                        }
                        try {
                            bufferedReader.close();
                            z = true;
                        } catch (IOException e8) {
                            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider.SupplementalDictionarySuggestionProvider", "Error closing reader!", e8);
                            z = false;
                        }
                    } catch (IOException e9) {
                        C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider.SupplementalDictionarySuggestionProvider", "could not read corpus into memory", e9);
                        supplementalDictionarySuggestionProvider.A03 = false;
                        throw AnonymousClass000.A09("File name is null");
                    }
                }
                supplementalDictionarySuggestionProvider.A02 = z;
                supplementalDictionarySuggestionProvider.A03 = false;
                return supplementalDictionarySuggestionProvider.A01;
            default:
                C12200xc c12200xc = (C12200xc) this.A00;
                C0LX.A04(C12200xc.class, "Force updating session MobileConfig");
                C0xH c0xH = c12200xc.A00;
                C12100wz c12100wz = c0xH.A00;
                C08J c08j = c0xH.A02;
                Object obj2 = c08j.get();
                String str8 = OacrConstants.AUTO_SPEECH_DOMAIN;
                if (obj2 != null && (A3F = ((C0yJ) c08j.get()).A3F()) != null) {
                    str8 = A3F;
                }
                c12100wz.A01(c0xH.A01, str8);
                C0xG c0xG = (C0xG) c12200xc.A03.get();
                while (c0xG instanceof C0x3) {
                    C0x3 c0x3 = (C0x3) c0xG;
                    synchronized (c0x3) {
                        c0xG = c0x3.A01;
                    }
                }
                if (!MobileConfigManagerHolderImpl.class.isInstance(c0xG)) {
                    c0xG = null;
                }
                MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c0xG;
                if (mobileConfigManagerHolderImpl == null) {
                    if (C0LX.A01.A3m(5)) {
                        C0LX.A01.A6s(C12200xc.class.getSimpleName(), "Skip refreshSessionConfigsAsync due to missing native MobileConfig manager.");
                    }
                    updateConfigs = false;
                } else {
                    if (MobileConfigDependenciesInFBApps.setNetworkServiceInternal(mobileConfigManagerHolderImpl, (TigonServiceHolder) c12200xc.A04.get(), true)) {
                        mobileConfigManagerHolderImpl.SET_NETWORK_SERVICE_SIGNAL.countDown();
                    }
                    C12220xe c12220xe = new C12220xe();
                    c12220xe.A03 = true;
                    updateConfigs = mobileConfigManagerHolderImpl.updateConfigs(c12220xe);
                    C0LX.A02(C12200xc.class, Boolean.valueOf(updateConfigs), "Force updated session config result: %s");
                }
                return Boolean.valueOf(updateConfigs);
        }
    }
}
