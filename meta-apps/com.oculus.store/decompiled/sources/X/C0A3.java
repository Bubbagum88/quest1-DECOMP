package X;

import android.app.Activity;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.react.bridge.CxxCallbackImpl;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.runtime.ReactHostImpl;
import com.oculus.react.dictation.MRDictationModule;

/* renamed from: X.0A3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A3 extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final String A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0A3(ReactHostImpl reactHostImpl) {
        super(1);
        this.$t = 4;
        this.A00 = reactHostImpl;
        this.A01 = "getOrCreateReactInstanceTask()";
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        char c;
        WritableNativeMap writableNativeMap;
        CxxCallbackImpl cxxCallbackImpl;
        Object[] objArr;
        String str;
        String str2;
        MarkerEditor markerEditor;
        boolean z;
        C238719s c238719s;
        String str3;
        String str4;
        switch (this.$t) {
            case 0:
                MarkerEditor markerEditor2 = (MarkerEditor) obj;
                C12060fs.A0P(markerEditor2, 0);
                C238719s c238719s2 = ((C239219z) this.A00).A02;
                String str5 = this.A01;
                markerEditor2.point(C238719s.A00(c238719s2, AbstractC10410d4.A0G("check_cache_for_surface_nux_id_", str5), false, false));
                markerEditor2.point(C238719s.A00(c238719s2, "choose_best_promotion_partial_sync", true, false));
                markerEditor2.annotate("nux_id", str5);
                return C2RN.A00;
            case 1:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str3 = this.A01;
                str4 = "waterfall_pass_";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0G(str4, str3), z, z));
                return C2RN.A00;
            case 2:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str3 = this.A01;
                str4 = "waterfall_force_pass_";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0G(str4, str3), z, z));
                return C2RN.A00;
            case 3:
                markerEditor = (MarkerEditor) obj;
                z = false;
                C12060fs.A0P(markerEditor, 0);
                c238719s = ((C239219z) this.A00).A02;
                str3 = this.A01;
                str4 = "waterfall_fail_";
                markerEditor.point(C238719s.A00(c238719s, AbstractC10410d4.A0G(str4, str3), z, z));
                return C2RN.A00;
            case 4:
                final C1HJ c1hj = (C1HJ) obj;
                C12060fs.A0P(c1hj, 0);
                if (c1hj.A06()) {
                    final ReactHostImpl reactHostImpl = (ReactHostImpl) this.A00;
                    reactHostImpl.uiExecutor.execute(new Runnable() { // from class: X.1Fy
                        public static final String __redex_internal_original_name = "ReactHostImpl$getOrCreateReactInstanceTask$1$lifecycleUpdateTask$1$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            ReactHostImpl reactHostImpl2 = reactHostImpl;
                            Exception excA03 = c1hj.A03();
                            if (excA03 == null) {
                                throw AnonymousClass001.A0W();
                            }
                            reactHostImpl2.handleHostException$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(excA03);
                        }
                    });
                } else {
                    Object objA04 = c1hj.A04();
                    if (objA04 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    C1H7 c1h7 = ((C1G6) objA04).A00;
                    ReactHostImpl reactHostImpl2 = (ReactHostImpl) this.A00;
                    C24941Fv c24941Fv = reactHostImpl2.reactLifecycleStateManager;
                    EnumC24911Fr enumC24911Fr = EnumC24911Fr.A04;
                    Activity activity = reactHostImpl2.activity.get();
                    if (c24941Fv.A00 == enumC24911Fr) {
                        c24941Fv.A01.A00("ReactContext.onHostResume()", null);
                        c1h7.A09(activity);
                    }
                    reactHostImpl2.stateTracker.A00(this.A01, "Executing ReactInstanceEventListeners");
                    for (C1EA c1ea : reactHostImpl2.reactInstanceEventListeners) {
                        String str6 = AbstractC31551fI.A00;
                        InterfaceC17660rC interfaceC17660rC = AnonymousClass118.A00.A00.A00;
                        AbstractC31551fI.A00(c1h7, str6, ((C1WJ) interfaceC17660rC.get()).A08("oculus_react_native_ota:ota_update_interval_minutes"), false);
                        AbstractC31551fI.A00(c1h7, AbstractC31551fI.A01, ((C1WJ) interfaceC17660rC.get()).A08("oculus_react_native_ota:update_interval_when_charging_minutes"), true);
                        c1ea.A00.reactInstanceEventListeners.remove(c1ea);
                    }
                }
                return C2RN.A00;
            case 5:
                MRDictationModule mRDictationModule = (MRDictationModule) this.A00;
                String str7 = this.A01;
                if (!mRDictationModule.A06) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("interactionId", str7);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str2 = "onStart";
                        objArr[0] = str2;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                int iIntValue = ((Number) obj).intValue();
                MRDictationModule mRDictationModule2 = (MRDictationModule) this.A00;
                String str8 = this.A01;
                if (!mRDictationModule2.A06) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("interactionId", str8);
                    writableNativeMap.putDouble("micLevel", iIntValue);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule2).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str2 = "onMicAudioLevel";
                        objArr[0] = str2;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
            case 7:
                String str9 = (String) obj;
                c = 0;
                C12060fs.A0P(str9, 0);
                MRDictationModule mRDictationModule3 = (MRDictationModule) this.A00;
                String str10 = this.A01;
                if (!mRDictationModule3.A06) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("interactionId", str10);
                    writableNativeMap.putString("transcription", str9);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule3).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str = "onPartialTranscription";
                        objArr[c] = str;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                String str11 = (String) obj;
                c = 0;
                C12060fs.A0P(str11, 0);
                MRDictationModule mRDictationModule4 = (MRDictationModule) this.A00;
                String str12 = this.A01;
                if (!mRDictationModule4.A06) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("interactionId", str12);
                    writableNativeMap.putString("transcription", str11);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule4).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str = "onFinalTranscription";
                        objArr[c] = str;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
            case 9:
                C27261Sz c27261Sz = (C27261Sz) obj;
                c = 0;
                C12060fs.A0P(c27261Sz, 0);
                MRDictationModule mRDictationModule5 = (MRDictationModule) this.A00;
                String str13 = this.A01;
                if (!mRDictationModule5.A06) {
                    String str14 = c27261Sz.A00;
                    String str15 = c27261Sz.A01;
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("errorMessage", str15);
                    writableNativeMap.putString("errorType", str14);
                    writableNativeMap.putString("interactionId", str13);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule5).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str = "onError";
                        objArr[c] = str;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
            default:
                MRDictationModule mRDictationModule6 = (MRDictationModule) this.A00;
                String str16 = this.A01;
                if (!mRDictationModule6.A06) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("interactionId", str16);
                    cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule6).A00;
                    if (cxxCallbackImpl != null) {
                        objArr = new Object[2];
                        str2 = "onStopped";
                        objArr[0] = str2;
                        objArr[1] = writableNativeMap;
                        cxxCallbackImpl.invoke(objArr);
                    }
                }
                return C2RN.A00;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0A3(Object obj, String str, int i) {
        super(1);
        this.$t = i;
        this.A00 = obj;
        this.A01 = str;
    }
}
