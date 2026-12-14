package com.facebook.redex;

import X.AnonymousClass000;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0sQ;
import X.C10990tu;
import X.C11160uP;
import X.C11220uY;
import X.C11340us;
import X.C11730vq;
import X.C11740vr;
import X.EnumC11300uo;
import X.InterfaceC000600i;
import com.facebook.assistant.clientplatform.keyboard.logger.SmartKeyboardInteractionsLogger;
import com.facebook.assistant.clientplatform.keyboard.modeltypeahead.ByteLMWordTypeaheadProvider;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.jni.CppException;
import com.facebook.models.ModelAssetMetadata;
import com.facebook.models.ModelMetadata;
import com.facebook.papaya.client.platform.PlatformRichJobSchedulingGuard;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import org.pytorch.LiteNativePeer;

/* loaded from: classes2.dex */
public class IDxFCallbackShape6S0100000_1 implements InterfaceC000600i {
    public Object A00;
    public final int A01;

    public IDxFCallbackShape6S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC000600i
    public final void A4T(Throwable th) {
        switch (this.A01) {
            case 0:
            case 2:
                C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.ByteLMWordTypeaheadProvider", "Could not create model vocab", th);
                ((ByteLMWordTypeaheadProvider) this.A00).A0V.A0d = true;
                break;
            case 1:
            case 3:
            default:
                C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.ByteLMWordTypeaheadProvider", "Could not create supplemental vocab", th);
                ((ByteLMWordTypeaheadProvider) this.A00).A0V.A0e = true;
                break;
            case 4:
                C11220uY c11220uY = (C11220uY) this.A00;
                C0sQ c0sQ = c11220uY.A06.A00;
                C0LX.A0U("LiteLMEmojiSuggestionPredictor", "Loading Emoji Model %s:%d metadata failed", c0sQ.A0B, c0sQ.A07);
                c11220uY.A03 = false;
                c11220uY.A04 = false;
                break;
            case 5:
                C11160uP c11160uP = (C11160uP) this.A00;
                C0sQ c0sQ2 = c11160uP.A07.A00;
                C0LX.A0U("LiteLMSuggestionPredictor", " Personalized model %s:%d not loaded. Will attempt loading the non-personalized model.", c0sQ2.A0C, Long.valueOf(c0sQ2.A05));
                c11160uP.A09.markerAnnotate(50799377, "load_personalized_model_failure_reason", "onFailure callback called, will load global model");
                C11160uP.A00(c11160uP);
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                C11160uP c11160uP2 = (C11160uP) this.A00;
                C0sQ c0sQ3 = c11160uP2.A07.A00;
                C0LX.A0U("LiteLMSuggestionPredictor", " Model %s:%d metadata is null ", C0S9.A1Z(c0sQ3.A0M, c0sQ3.A0K));
                c11160uP2.A03 = false;
                c11160uP2.A04 = false;
                c11160uP2.A09.markerAnnotate(50799377, "load_model_failure_reason", "onFailure callback called");
                break;
            case 7:
                ((PlatformRichJobSchedulingGuard) this.A00).A00();
                break;
        }
    }

    @Override // X.InterfaceC000600i
    public final /* bridge */ /* synthetic */ void A4u(Object obj) {
        final List list;
        ByteLMWordTypeaheadProvider byteLMWordTypeaheadProvider;
        final C11740vr c11740vr;
        boolean z;
        Object[] objArr;
        String str;
        C11160uP c11160uP;
        QuickPerformanceLogger quickPerformanceLogger;
        String str2;
        C11160uP c11160uP2;
        QuickPerformanceLogger quickPerformanceLogger2;
        String str3;
        boolean z2;
        switch (this.A01) {
            case 0:
                list = (List) obj;
                byteLMWordTypeaheadProvider = (ByteLMWordTypeaheadProvider) this.A00;
                c11740vr = byteLMWordTypeaheadProvider.A0W;
                if (c11740vr != null && !c11740vr.A05 && !c11740vr.A04) {
                    c11740vr.A05 = true;
                    c11740vr.A03 = list;
                    c11740vr.A0E.execute(new Runnable() { // from class: X.0vt
                        public static final String __redex_internal_original_name = "EdAutoCorrectionSuggestionProvider$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C11740vr c11740vr2 = C11740vr.this;
                            c11740vr2.A01.A00(OacrConstants.AUTO_SPEECH_DOMAIN, list);
                            c11740vr2.A04 = true;
                            c11740vr2.A05 = false;
                        }
                    });
                }
                SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger = byteLMWordTypeaheadProvider.A0V;
                if (list != null || list.isEmpty()) {
                    z = false;
                } else if (!smartKeyboardInteractionsLogger.A0f) {
                    HashSet A0n = C0S9.A0n();
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        A0n.add(C0SA.A0P(AnonymousClass000.A0K(it)));
                    }
                    smartKeyboardInteractionsLogger.A0a = Collections.unmodifiableSet(A0n);
                    z = true;
                }
                smartKeyboardInteractionsLogger.A0f = z;
                break;
            case 1:
            case 3:
            default:
                Collection collection = (Collection) obj;
                SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger2 = ((ByteLMWordTypeaheadProvider) this.A00).A0V;
                if (collection == null || collection.isEmpty()) {
                    z2 = false;
                } else if (!smartKeyboardInteractionsLogger2.A0g) {
                    HashSet A0n2 = C0S9.A0n();
                    Iterator it2 = collection.iterator();
                    while (it2.hasNext()) {
                        A0n2.add(C0SA.A0P(AnonymousClass000.A0K(it2)));
                    }
                    smartKeyboardInteractionsLogger2.A0c = Collections.unmodifiableSet(A0n2);
                    z2 = true;
                }
                smartKeyboardInteractionsLogger2.A0g = z2;
                break;
            case 2:
                list = (List) obj;
                byteLMWordTypeaheadProvider = (ByteLMWordTypeaheadProvider) this.A00;
                c11740vr = byteLMWordTypeaheadProvider.A0W;
                if (c11740vr != null) {
                    boolean z3 = byteLMWordTypeaheadProvider.A0R;
                    if (!c11740vr.A05 && !c11740vr.A04) {
                        c11740vr.A05 = true;
                        c11740vr.A03 = list;
                        if (z3) {
                            for (int i = 0; i < c11740vr.A03.size(); i++) {
                                c11740vr.A02.add(C11730vq.A01(C0S9.A0j(c11740vr.A03, i)));
                            }
                        }
                        c11740vr.A0E.execute(new Runnable() { // from class: X.0vt
                            public static final String __redex_internal_original_name = "EdAutoCorrectionSuggestionProvider$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C11740vr c11740vr2 = C11740vr.this;
                                c11740vr2.A01.A00(OacrConstants.AUTO_SPEECH_DOMAIN, list);
                                c11740vr2.A04 = true;
                                c11740vr2.A05 = false;
                            }
                        });
                    }
                }
                SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger3 = byteLMWordTypeaheadProvider.A0V;
                if (list != null) {
                    break;
                }
                z = false;
                smartKeyboardInteractionsLogger3.A0f = z;
                break;
            case 4:
                ModelMetadata modelMetadata = (ModelMetadata) obj;
                C11220uY c11220uY = (C11220uY) this.A00;
                C10990tu c10990tu = c11220uY.A06;
                if (modelMetadata == null) {
                    C0sQ c0sQ = c10990tu.A00;
                    objArr = new Object[]{c0sQ.A0B, c0sQ.A07};
                    str = " Model %s:%d metadata is null ";
                } else {
                    C0sQ c0sQ2 = c10990tu.A00;
                    String str4 = c0sQ2.A0A;
                    if (str4 == null) {
                        C0LX.A0G("LiteLMEmojiSuggestionPredictor", " emoji model key is null when emoji is enabled");
                        c11220uY.A03 = false;
                        c11220uY.A04 = false;
                        break;
                    } else {
                        String asset = modelMetadata.getAsset(str4);
                        if (asset == null) {
                            objArr = new Object[]{str4, c0sQ2.A0M};
                            str = " Failed to get model asset from static assets. getAsset call with asset %s returned null. Model name: %s";
                        } else {
                            c11220uY.A02 = new C11340us(new LiteNativePeer(asset, null, EnumC11300uo.CPU));
                            String str5 = c0sQ2.A0M;
                            if (C0SA.A0g()) {
                                C0LX.A0I("LiteLMEmojiSuggestionPredictor", StringFormatUtil.formatStrLocaleSafe(" Successfully loaded model: %s, %s", str5, str4));
                            }
                            c11220uY.A03 = true;
                            c11220uY.A04 = false;
                        }
                    }
                }
                C0LX.A0U("LiteLMEmojiSuggestionPredictor", str, objArr);
                c11220uY.A03 = false;
                c11220uY.A04 = false;
            case 5:
                ModelMetadata modelMetadata2 = (ModelMetadata) obj;
                if (modelMetadata2 == null) {
                    c11160uP = (C11160uP) this.A00;
                    C0sQ c0sQ3 = c11160uP.A07.A00;
                    C0LX.A0U("LiteLMSuggestionPredictor", " Personalized model %s:%d metadata is null. Will attempt loading the non-personalized model.", c0sQ3.A0C, Long.valueOf(c0sQ3.A05));
                    quickPerformanceLogger = c11160uP.A09;
                    str2 = "metadata_null";
                } else {
                    List allAssetMetadatas = modelMetadata2.getAllAssetMetadatas();
                    if (allAssetMetadatas == null) {
                        c11160uP = (C11160uP) this.A00;
                        C0sQ c0sQ4 = c11160uP.A07.A00;
                        C0LX.A0U("LiteLMSuggestionPredictor", "Asset list for personalized model is empty : %s, %s", c0sQ4.A0C, Long.valueOf(c0sQ4.A05));
                        quickPerformanceLogger = c11160uP.A09;
                        str2 = "asset_list_null";
                    } else {
                        Iterator it3 = allAssetMetadatas.iterator();
                        while (true) {
                            if (it3.hasNext()) {
                                ModelAssetMetadata modelAssetMetadata = (ModelAssetMetadata) it3.next();
                                if (modelAssetMetadata.name.equals("model")) {
                                    String str6 = modelAssetMetadata.path;
                                    if (str6 != null) {
                                        try {
                                            c11160uP2 = (C11160uP) this.A00;
                                            c11160uP = c11160uP2;
                                            c11160uP2.A02 = new C11340us(new LiteNativePeer(str6, null, EnumC11300uo.CPU));
                                        } catch (CppException e) {
                                            c11160uP2 = (C11160uP) this.A00;
                                            c11160uP = c11160uP2;
                                            C0LX.A0U("LiteLMSuggestionPredictor", "Load module error while trying to load personalized model %s at file path : %s, %s", c11160uP2.A07.A00.A0C, str6, e);
                                            c11160uP2.A09.markerAnnotate(50799377, "load_personalized_model_failure_reason", "load_error");
                                        }
                                        C11340us c11340us = c11160uP2.A02;
                                        QuickPerformanceLogger quickPerformanceLogger3 = c11160uP2.A09;
                                        if (c11340us != null) {
                                            quickPerformanceLogger3.markerPoint(50799377, "load_personalized_model_end");
                                            c11160uP2.A05 = true;
                                            c11160uP2.A03 = true;
                                            c11160uP2.A04 = false;
                                        } else {
                                            quickPerformanceLogger3.markerAnnotate(50799377, "load_personalized_model_failure_reason", "model_null");
                                        }
                                        C10990tu c10990tu2 = c11160uP2.A07;
                                        C11340us c11340us2 = c11160uP2.A02;
                                        C0sQ c0sQ5 = c10990tu2.A00;
                                        if (c11340us2 == null) {
                                            C0LX.A0U("LiteLMSuggestionPredictor", " Personalized model load error (null!): %s, %s, %s.", c0sQ5.A0C, Long.valueOf(c0sQ5.A05), "model");
                                        } else {
                                            String str7 = c0sQ5.A0C;
                                            Long valueOf = Long.valueOf(c0sQ5.A05);
                                            if (C0SA.A0g()) {
                                                C0LX.A0I("LiteLMSuggestionPredictor", StringFormatUtil.formatStrLocaleSafe(" Successfully loaded personalized model: %s, %s, %s", str7, valueOf, "model"));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        c11160uP = (C11160uP) this.A00;
                        C0sQ c0sQ6 = c11160uP.A07.A00;
                        C0LX.A0U("LiteLMSuggestionPredictor", " Failed to get personalized model asset from assets list. No asset found with asset key %s. Model name: %s, Model version : %s", "model", c0sQ6.A0C, Long.valueOf(c0sQ6.A05));
                        quickPerformanceLogger = c11160uP.A09;
                        str2 = "missing_asset";
                    }
                }
                quickPerformanceLogger.markerAnnotate(50799377, "load_personalized_model_failure_reason", str2);
                if (!c11160uP.A05) {
                    C11160uP.A00(c11160uP);
                    break;
                }
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                ModelMetadata modelMetadata3 = (ModelMetadata) obj;
                C11160uP c11160uP3 = (C11160uP) this.A00;
                C10990tu c10990tu3 = c11160uP3.A07;
                if (modelMetadata3 != null) {
                    C0sQ c0sQ7 = c10990tu3.A00;
                    String str8 = c0sQ7.A0L;
                    String asset2 = modelMetadata3.getAsset(str8);
                    if (asset2 != null) {
                        c11160uP3.A02 = new C11340us(new LiteNativePeer(asset2, null, EnumC11300uo.CPU));
                        c11160uP3.A09.markerPoint(50799377, "load_model_end");
                        c11160uP3.A03 = true;
                        c11160uP3.A04 = false;
                        if (c11160uP3.A02 == null) {
                            C0LX.A0U("LiteLMSuggestionPredictor", " Model load error (null!): %s, %s.", c0sQ7.A0M, str8);
                            break;
                        } else {
                            String str9 = c0sQ7.A0M;
                            if (C0SA.A0g()) {
                                C0LX.A0I("LiteLMSuggestionPredictor", StringFormatUtil.formatStrLocaleSafe(" Successfully loaded model: %s, %s", str9, str8));
                                break;
                            }
                        }
                    } else {
                        C0LX.A0U("LiteLMSuggestionPredictor", " Failed to get model asset from static assets. getAsset call with asset %s returned null. Model name: %s", str8, c0sQ7.A0M);
                        c11160uP3.A03 = false;
                        c11160uP3.A04 = false;
                        quickPerformanceLogger2 = c11160uP3.A09;
                        str3 = "missing_asset";
                    }
                } else {
                    C0sQ c0sQ8 = c10990tu3.A00;
                    C0LX.A0U("LiteLMSuggestionPredictor", " Model %s:%d metadata is null ", C0S9.A1Z(c0sQ8.A0M, c0sQ8.A0K));
                    c11160uP3.A04 = false;
                    quickPerformanceLogger2 = c11160uP3.A09;
                    str3 = "metadata_null";
                }
                quickPerformanceLogger2.markerAnnotate(50799377, "load_model_failure_reason", str3);
                quickPerformanceLogger2.markerEnd(50799377, (short) 3);
                break;
            case 7:
                ((PlatformRichJobSchedulingGuard) this.A00).A00();
                break;
        }
    }
}
