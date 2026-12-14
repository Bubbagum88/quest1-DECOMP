package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass041;
import X.C007104r;
import X.C01530Bd;
import X.C02940Rv;
import X.C02N;
import X.C05420dw;
import X.C06510gl;
import X.C08270lv;
import X.C09740po;
import X.C09830pz;
import X.C09d;
import X.C0BB;
import X.C0Co;
import X.C0E1;
import X.C0E3;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0sK;
import X.C0sS;
import X.C0sW;
import X.C10050qZ;
import X.C10530sY;
import X.C10550sd;
import X.C10560se;
import X.C10710t2;
import X.C10720t4;
import X.C10750tB;
import X.C10760tD;
import X.C10960tp;
import X.EnumC10590so;
import X.EnumC10640st;
import X.EnumC10840tV;
import X.EnumC10920th;
import android.app.Application;
import android.content.ComponentName;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.models.ModelLoader;
import com.facebook.papaya.client.ICallback;
import com.facebook.papaya.client.engine.impl.EngineFactory;
import com.facebook.papaya.client.type.PapayaRestrictions;
import com.facebook.papaya.fb.client.executor.analytics.assistant.smart_keyboard.SmartKeyboardHistogramExecutorFactory;
import com.facebook.papaya.fb.client.executor.analytics.genericwithdataloading.GenericAnalyticsExecutorFactoryWithDataloading;
import com.facebook.papaya.fb.client.executor.mobile.assistant.keyboard_dictation.AssistantKeyboardDictationModelExecutorFactory;
import com.facebook.papaya.fb.client.executor.mobile.assistant.smart_compose.AssistantSmartComposeModelExecutorFactory;
import com.facebook.papaya.fb.client.executor.mobile.assistant.smart_keyboard.AssistantSmartKeyboardExecutorFactory;
import com.facebook.papaya.fb.client.transport.FBTransport;
import com.facebook.papaya.fb.mp.assistant.AssistantMpEngineDependencyProvider;
import com.facebook.papaya.mp.engine.MpEngineFactory;
import com.facebook.papaya.store.Callback;
import com.facebook.papaya.store.Property;
import com.facebook.papaya.store.Record;
import com.facebook.papaya.store.RecordSet;
import com.google.common.base.Function;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableTable;
import com.google.common.collect.RegularImmutableMap;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.RegularImmutableTable;
import com.google.common.collect.SingletonImmutableTable;
import com.google.common.collect.SparseImmutableTable;
import com.google.common.collect.Tables$ImmutableCell;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.learning.ExecutionJobService;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.Executors;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class IDxFunctionShape7S0100000_1 implements Function {
    public Object A00;
    public final int A01;

    public IDxFunctionShape7S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // com.google.common.base.Function
    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
        String A00;
        Map map;
        String str;
        C0Co c0Co;
        Map map2;
        int i;
        switch (this.A01) {
            case 0:
                return ((Callback.Result) obj).mValue;
            case 1:
                final C10550sd c10550sd = (C10550sd) obj;
                if (c10550sd == null) {
                    C0LX.A0F("com.oculus.assistant.learning.ExecutionJobService", "Error adding Falco Logger: Papaya instance null");
                    ((ExecutionJobService) this.A00).A01.A0C = "Error adding Falco Logger: Papaya instance null";
                    return null;
                }
                final ExecutionJobService executionJobService = (ExecutionJobService) this.A00;
                ICallback iCallback = new ICallback() { // from class: X.0sc
                    @Override // com.facebook.papaya.client.ICallback
                    public final void onExecutorComplete(final String str2, final Map map3) {
                        final ExecutionJobService executionJobService2 = executionJobService;
                        C10550sd c10550sd2 = c10550sd;
                        C0sK c0sK = C0sK.A00;
                        C10560se c10560se = C10560se.A00;
                        if (str2.equals("assistant_smart_keyboard_mp_executor")) {
                            C09740po.A00.logWith(new Function() { // from class: X.0px
                                @Override // com.google.common.base.Function
                                public final /* bridge */ /* synthetic */ Object apply(Object obj2) {
                                    C0E1 c0e1 = (C0E1) obj2;
                                    C09820py c09820py = ExecutionJobService.this.A03;
                                    String str3 = str2;
                                    Map map4 = map3;
                                    C0S9.A1A(c0e1, 0, map4);
                                    synchronized (c09820py.A04) {
                                        C0E3 A19 = c0e1.A19("papaya_mp_metrics");
                                        if (A19.isSampled()) {
                                            LinkedHashMap linkedHashMap = new LinkedHashMap();
                                            Iterator A0V = AnonymousClass000.A0V(map4);
                                            while (A0V.hasNext()) {
                                                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                                                String A0k = C0S9.A0k(A0W);
                                                if (!c09820py.A05.contains(A0k)) {
                                                    C02940Rv.A07(A0k, 0);
                                                    if (!A0k.startsWith("personalized.train.hyperparam.")) {
                                                        linkedHashMap.put(A0W.getKey(), A0W.getValue());
                                                    }
                                                }
                                            }
                                            LinkedHashMap linkedHashMap2 = new LinkedHashMap();
                                            Iterator A0V2 = AnonymousClass000.A0V(map4);
                                            while (A0V2.hasNext()) {
                                                Map.Entry A0W2 = AnonymousClass000.A0W(A0V2);
                                                String A0k2 = C0S9.A0k(A0W2);
                                                C02940Rv.A07(A0k2, 0);
                                                if (A0k2.startsWith("personalized.train.hyperparam.")) {
                                                    linkedHashMap2.put(A0W2.getKey(), A0W2.getValue());
                                                }
                                            }
                                            LinkedHashMap linkedHashMap3 = new LinkedHashMap(C012109a.A01(linkedHashMap2.size()));
                                            for (Map.Entry entry : linkedHashMap2.entrySet()) {
                                                linkedHashMap3.put(AnonymousClass004.A03("personalized.train.hyperparam.", C0S9.A0k(entry)), entry.getValue());
                                            }
                                            A19.A1I("task_name", str3);
                                            Double d = (Double) map4.get("baseline.eval.loss");
                                            A19.A1C(Double.valueOf(d != null ? d.doubleValue() : 0.0d), "base_loss");
                                            Double d2 = (Double) map4.get("personalized.eval.data_size");
                                            A19.A1E(Long.valueOf(d2 != null ? (long) d2.doubleValue() : 0L), "eval_example_count");
                                            Double d3 = (Double) map4.get("personalized.train.data_size");
                                            A19.A1E(Long.valueOf(d3 != null ? (long) d3.doubleValue() : 0L), "train_example_count");
                                            Double d4 = (Double) map4.get("personalized.eval.loss");
                                            A19.A1C(Double.valueOf(d4 != null ? d4.doubleValue() : 0.0d), "eval_loss");
                                            Double d5 = (Double) map4.get("personalized.train.loss");
                                            A19.A1C(Double.valueOf(d5 != null ? d5.doubleValue() : 0.0d), "train_loss");
                                            Double d6 = (Double) map4.get("personalized.eval.duration_ms");
                                            A19.A1E(Long.valueOf(d6 != null ? (long) d6.doubleValue() : 0L), "eval_duration_ms");
                                            A19.A1E(Long.valueOf(c09820py.A01), "model_version");
                                            A19.A1I("model_name", c09820py.A02);
                                            Double d7 = (Double) map4.get("personalized.train.duration_ms");
                                            A19.A1E(Long.valueOf(d7 != null ? (long) d7.doubleValue() : 0L), "train_duration_ms");
                                            A19.A1E(Long.valueOf(c09820py.A00), "total_duration_ms");
                                            A19.A1I("hyperparams_encoded", new JSONObject(linkedHashMap3).toString());
                                            A19.A1I("custom_metrics_encoded", new JSONObject(linkedHashMap).toString());
                                            A19.A3s();
                                        }
                                        c09820py.A03 = false;
                                        c09820py.A02 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                                        c09820py.A01 = -1L;
                                        c09820py.A00 = 0L;
                                    }
                                    return null;
                                }
                            });
                        }
                        if (str2.equals(c0sK.getName())) {
                            c10550sd2.A02.execute(new RunnableC10580sj(c0sK, c10550sd2, new SettableFuture()));
                        }
                        if (str2.equals("assistant_analytics_generic_executor_no_restrictions")) {
                            c10550sd2.A02.execute(new RunnableC10580sj(c10560se, c10550sd2, new SettableFuture()));
                        }
                    }
                };
                C10960tp c10960tp = c10550sd.A01;
                synchronized (c10960tp) {
                    c10960tp.A00 = iCallback;
                }
                c10550sd.A00(executionJobService.A02, "assistant_keyboard_fl_falco_sink");
                c10550sd.A00(executionJobService.A04, "assistant_keyboard_mp_operational_falco_sink");
                c10550sd.A00(executionJobService.A03, "assistant_keyboard_mp_metrics_falco_sink");
                return c10550sd;
            case 2:
                C0E1 c0e1 = (C0E1) obj;
                C09830pz c09830pz = ((ExecutionJobService) this.A00).A04;
                C02940Rv.A07(c0e1, 0);
                synchronized (c09830pz.A04) {
                    List list = c09830pz.A06;
                    if (!list.isEmpty()) {
                        C0E3 A19 = c0e1.A19("papaya_mp_operational_activities");
                        String A0g = C0S9.A0g("mp_task_name", c09830pz.A07);
                        if (A0g == null) {
                            A0g = "missing";
                        }
                        if (A19.isSampled()) {
                            StringBuilder A0L = AnonymousClass000.A0L();
                            A0L.append("Log MP operational activities{task name: ");
                            A0L.append(A0g);
                            A0L.append(", traces: ");
                            A0L.append(list);
                            A0L.append(", errors: ");
                            List list2 = c09830pz.A05;
                            A0L.append(list2);
                            C0LX.A0F("Papaya", AnonymousClass000.A0J(A0L, '}'));
                            A19.A1I("task_name", A0g);
                            A19.A1I("traces_encoded", new JSONArray((Collection) list).toString());
                            A19.A1I("error_encoded", new JSONArray((Collection) list2).toString());
                            A19.A1I("model_name", c09830pz.A02);
                            A19.A1E(Long.valueOf(c09830pz.A01), "model_version");
                            A19.A1E(Long.valueOf(c09830pz.A00), "duration_ms");
                            A19.A3s();
                        }
                    }
                    c09830pz.A03 = false;
                    list.clear();
                    c09830pz.A07.clear();
                    c09830pz.A05.clear();
                    c09830pz.A02 = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                    c09830pz.A01 = -1L;
                    c09830pz.A00 = 0L;
                }
                return null;
            case 3:
                String str2 = (String) obj;
                C08270lv c08270lv = (C08270lv) this.A00;
                Application A002 = C0Hx.A00();
                C02940Rv.A07(A002, 0);
                HashMap A0T = AnonymousClass000.A0T();
                ImmutableMap.Builder builder = new ImmutableMap.Builder();
                Bundle A0C = C0S9.A0C();
                AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
                if (assistantDeviceSettings.isKeyboardFederatedLearningEnabled()) {
                    SharedPreferences sharedPreferences = C05420dw.A00.A00;
                    if (sharedPreferences.getBoolean("smart_keyboard_federated_learning_training_enabled", false)) {
                        A0T.put("assistant_smart_keyboard_executor", AssistantSmartKeyboardExecutorFactory.class);
                        builder.put("assistant_smart_keyboard_executor", EnumC10590so.A00(EnumC10590so.DEVICE_IDLE_REQUIRED, AnonymousClass000.A0T(), 1L));
                    }
                    if (sharedPreferences.getBoolean("enable_assistant_keyboard_federated_analytics", false)) {
                        Application A003 = C0Hx.A00();
                        C02940Rv.A07(A003, 0);
                        if (C0S9.A09(A003).getBoolean("assistant_keyboard_fl_user_shown_new_re_opt_in_dialog", false)) {
                            A0T.put("assistant_keyboard_histogram_executor", SmartKeyboardHistogramExecutorFactory.class);
                            HashMap A0T2 = AnonymousClass000.A0T();
                            EnumC10590so enumC10590so = EnumC10590so.DEVICE_IDLE_REQUIRED;
                            builder.put("assistant_keyboard_histogram_executor", EnumC10590so.A00(enumC10590so, A0T2, 1L));
                            A0T.put("assistant_smart_keyboard_analytics_generic_executor", GenericAnalyticsExecutorFactoryWithDataloading.class);
                            builder.put("assistant_smart_keyboard_analytics_generic_executor", EnumC10590so.A00(enumC10590so, AnonymousClass000.A0T(), 1L));
                            Bundle A0C2 = C0S9.A0C();
                            A0C2.putLong("feature_group_id", 1001L);
                            A0C2.putBoolean("reuse_data", true);
                            A0C2.putBoolean("encryption_enabled", true);
                            A0C2.putString("data_namespace", "federated_learning_example_store");
                            A0C.putBundle("assistant_smart_keyboard_analytics_generic_executor", A0C2);
                        }
                    }
                }
                if (assistantDeviceSettings.isDictationFederatedLearningEnabled() && C05420dw.A00.A00.getBoolean("keyboard_dictation_federated_learning_training", false)) {
                    A0T.put("assistant_keyboard_dictation_executor", AssistantKeyboardDictationModelExecutorFactory.class);
                    builder.put("assistant_keyboard_dictation_executor", EnumC10590so.A00(EnumC10590so.DEVICE_IDLE_REQUIRED, AnonymousClass000.A0T(), 1L));
                }
                SharedPreferences sharedPreferences2 = C05420dw.A00.A00;
                if (sharedPreferences2.getBoolean("enable_smart_compose_federated_learning", false)) {
                    A0T.put("assistant_smart_compose_executor", AssistantSmartComposeModelExecutorFactory.class);
                    builder.put("assistant_smart_compose_executor", EnumC10590so.A00(EnumC10590so.DEVICE_IDLE_REQUIRED, AnonymousClass000.A0T(), 1L));
                }
                if (sharedPreferences2.getBoolean("enable_federated_analytics", false)) {
                    C0sK c0sK = C0sK.A00;
                    String name = c0sK.getName();
                    C02940Rv.A03(name);
                    A0T.put(name, GenericAnalyticsExecutorFactoryWithDataloading.class);
                    builder.put(name, c0sK.A00());
                    Bundle A0C3 = C0S9.A0C();
                    A0C3.putLong("feature_group_id", AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID);
                    A0C3.putBoolean("reuse_data", true);
                    A0C3.putBoolean("encryption_enabled", true);
                    A0C3.putString("data_namespace", "federated_learning_example_store");
                    A0C.putBundle(name, A0C3);
                    C10560se c10560se = C10560se.A00;
                    A0T.put("assistant_analytics_generic_executor_no_restrictions", GenericAnalyticsExecutorFactoryWithDataloading.class);
                    builder.put("assistant_analytics_generic_executor_no_restrictions", c10560se.A00());
                    Bundle A0C4 = C0S9.A0C();
                    A0C4.putLong("feature_group_id", AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID);
                    A0C4.putBoolean("reuse_data", true);
                    A0C4.putBoolean("encryption_enabled", true);
                    A0C4.putString("data_namespace", "federated_learning_example_store");
                    A0C.putBundle("assistant_analytics_generic_executor_no_restrictions", A0C4);
                }
                ImmutableMap build = builder.build();
                HashMap A0T3 = AnonymousClass000.A0T();
                C0S9.A1F(EnumC10590so.MAX_EXECUTION_TIME_PER_DAY_SEC, A0T3, 1200L);
                C0S9.A1F(EnumC10590so.MAX_NETWORK_CONSUMPTION_PER_DAY_BYTES, A0T3, 209715200L);
                EnumC10590so enumC10590so2 = EnumC10590so.DEVICE_IDLE_REQUIRED;
                C0S9.A1F(enumC10590so2, A0T3, C0S9.A04(sharedPreferences2.getBoolean("fl_execute_on_idle", false) ? 1 : 0));
                PapayaRestrictions papayaRestrictions = new PapayaRestrictions();
                papayaRestrictions.A00.putAll(A0T3);
                Bundle A0C5 = C0S9.A0C();
                A0C5.putString("access_token", str2);
                String str3 = C10050qZ.A00;
                A0C5.putString("user_agent", str3);
                A0C5.putString("base_url_override", "https://graph.oculus.com/federated_learning/");
                A0C5.putInt("acs_config", (sharedPreferences2.getBoolean("enable_federated_learning_acs", false) ? sharedPreferences2.getBoolean("enable_federated_learning_acs_file_storage", false) ? EnumC10920th.EnabledWithFileStorage : EnumC10920th.EnabledWithMemoryStorage : EnumC10920th.Disabled).getId());
                A0C5.putString("acs_access_token", "OC|826037204154824|");
                synchronized (C06510gl.class) {
                    A00 = C06510gl.A00();
                }
                ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
                ImmutableMap.Builder builder3 = new ImmutableMap.Builder();
                ImmutableMap.Builder builder4 = new ImmutableMap.Builder();
                if (sharedPreferences2.getBoolean("smart_keyboard_personalization_training_enabled", false) && assistantDeviceSettings.isKeyboardFederatedLearningEnabled()) {
                    builder2.put("assistant_smart_keyboard_mp_executor", EnumC10590so.A00(enumC10590so2, AnonymousClass000.A0T(), 1L));
                    String string = sharedPreferences2.getString("smart_keyboard_personalization_model_name", "assistant_smart_keyboard_h2_2022");
                    C02940Rv.A03(string);
                    builder3.put("assistant_smart_keyboard_mp_executor", string);
                    builder4.put("assistant_smart_keyboard_mp_executor", Long.valueOf(sharedPreferences2.getLong("smart_keyboard_personalization_model_version", 2L)));
                }
                if (sharedPreferences2.getBoolean("asr_personalization_training_enabled", false) && assistantDeviceSettings.isDictationFederatedLearningEnabled()) {
                    builder2.put("assistant_asr_mp_executor", EnumC10590so.A00(enumC10590so2, AnonymousClass000.A0T(), 1L));
                    String string2 = sharedPreferences2.getString("asr_personalization_model_name", "assistant_asr_personalized");
                    C02940Rv.A03(string2);
                    builder3.put("assistant_asr_mp_executor", string2);
                    builder4.put("assistant_asr_mp_executor", Long.valueOf(sharedPreferences2.getLong("asr_personalization_model_version", 1L)));
                }
                boolean z = sharedPreferences2.getBoolean("federated_learning_store_encryption", false);
                C02940Rv.A03(build);
                ArrayList A0R = AnonymousClass000.A0R();
                A0R.add("torch-code-gen");
                EngineFactory engineFactory = new EngineFactory(A002, A0T, A0C, build, A0R, new FBTransport(A002, A0C5));
                ModelLoader A004 = C10530sY.A00(str3, C0Hx.A00().getCacheDir().getAbsolutePath(), str2, Executors.newSingleThreadScheduledExecutor());
                ImmutableMap build2 = builder2.build();
                C02940Rv.A03(build2);
                ImmutableMap build3 = builder3.build();
                C02940Rv.A03(build3);
                ImmutableMap build4 = builder4.build();
                C02940Rv.A03(build4);
                if (z) {
                    C10720t4.A00();
                    map = C10720t4.A00;
                    C02940Rv.A03(map);
                } else {
                    map = C09d.A00;
                    C02940Rv.A09(map, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
                }
                if (z) {
                    C10720t4.A00();
                    str = C10720t4.A01;
                } else {
                    str = OacrConstants.AUTO_SPEECH_DOMAIN;
                }
                C02940Rv.A05(str);
                C10710t2 c10710t2 = new C10710t2(new ComponentName(A002, (Class<?>) ExecutionJobService.class), papayaRestrictions, EnumC10840tV.INFO, ImmutableMap.of((Object) "federated", (Object) engineFactory, (Object) "personalization", (Object) new MpEngineFactory(A002, new AssistantMpEngineDependencyProvider(A004, build2, build3, build4, A00, map, str))), A00, A00);
                synchronized (c08270lv) {
                    if (c08270lv.A00 == null) {
                        c08270lv.A00 = new C10550sd(C0Hx.A00(), c10710t2);
                    }
                }
                return c08270lv.A00;
            default:
                RecordSet recordSet = (RecordSet) obj;
                if (recordSet == null) {
                    AssistantLogger assistantLogger = C09740po.A00;
                    StringBuilder A0O = AnonymousClass000.A0O("assistant_generic_feature_");
                    A0O.append(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID);
                    assistantLogger.logNuxEvent(AnonymousClass000.A0G("_null_papaya_records", A0O));
                    return C10750tB.A00;
                }
                HashMap A0T4 = AnonymousClass000.A0T();
                C0sS c0sS = (C0sS) this.A00;
                ArrayList A0R2 = AnonymousClass000.A0R();
                A0R2.add(ImmutableTable.A01(-11L, c0sS.A03, EnumC10640st.MAPPED_STRING));
                A0R2.add(ImmutableTable.A01(-9L, c0sS.A02, EnumC10640st.MAPPED_INT));
                ImmutableSet immutableSet = c0sS.A01;
                EnumC10640st enumC10640st = EnumC10640st.MAPPED_FLOAT;
                A0R2.add(ImmutableTable.A01(-10L, immutableSet, enumC10640st));
                int size = A0R2.size();
                if (size == 0) {
                    c0Co = SparseImmutableTable.A00;
                } else if (size != 1) {
                    LinkedHashSet linkedHashSet = new LinkedHashSet();
                    LinkedHashSet linkedHashSet2 = new LinkedHashSet();
                    ImmutableList copyOf = ImmutableList.copyOf((Iterable) A0R2);
                    Iterator it = A0R2.iterator();
                    while (it.hasNext()) {
                        Tables$ImmutableCell tables$ImmutableCell = (Tables$ImmutableCell) ((C0BB) it.next());
                        linkedHashSet.add(tables$ImmutableCell.rowKey);
                        linkedHashSet2.add(tables$ImmutableCell.columnKey);
                    }
                    c0Co = RegularImmutableTable.A00(copyOf, ImmutableSet.A02(linkedHashSet), ImmutableSet.A02(linkedHashSet2));
                } else {
                    Tables$ImmutableCell tables$ImmutableCell2 = (Tables$ImmutableCell) ((C0BB) AnonymousClass041.A00(A0R2));
                    c0Co = new SingletonImmutableTable(tables$ImmutableCell2.rowKey, tables$ImmutableCell2.columnKey, tables$ImmutableCell2.value);
                }
                for (int i2 = 0; i2 < recordSet.size(); i2++) {
                    Record record = recordSet.get(i2);
                    Optional optional = c0sS.A05;
                    Optional optional2 = c0sS.A04;
                    long j = record.mTimestamp;
                    Iterator it2 = c0Co.A06().iterator();
                    while (it2.hasNext()) {
                        Tables$ImmutableCell tables$ImmutableCell3 = (Tables$ImmutableCell) ((C0BB) it2.next());
                        Long l = (Long) tables$ImmutableCell3.rowKey;
                        if (l != null) {
                            Set set = (Set) tables$ImmutableCell3.columnKey;
                            if (set == null) {
                                set = RegularImmutableSet.A05;
                            }
                            EnumC10640st enumC10640st2 = (EnumC10640st) tables$ImmutableCell3.value;
                            long longValue = l.longValue();
                            if (longValue == -11) {
                                map2 = record.getMappedString(longValue);
                            } else if (longValue == -9) {
                                map2 = record.getMappedLong(longValue);
                            } else {
                                if (longValue != -10) {
                                    StringBuilder A0L2 = AnonymousClass000.A0L();
                                    A0L2.append(longValue);
                                    throw AnonymousClass000.A09(AnonymousClass000.A0G(" Not supported", A0L2));
                                }
                                Property property = (Property) record.mPropertyMap.get(-10L);
                                map2 = (property == null || property.mType != enumC10640st) ? RegularImmutableMap.A03 : (Map) property.mValue;
                            }
                            C007104r c007104r = new C007104r((C01530Bd) C02N.A02(map2.keySet(), set));
                            while (c007104r.hasNext()) {
                                Long l2 = (Long) c007104r.next();
                                C10760tD c10760tD = (C10760tD) A0T4.getOrDefault(l2, new C10760tD(enumC10640st2 == null ? EnumC10640st.STRING : enumC10640st2, optional, optional2, l2.longValue()));
                                c10760tD.A01++;
                                if (optional.isPresent()) {
                                    boolean isPresent = optional2.isPresent();
                                    long A06 = C0SA.A06(optional.get());
                                    if (!isPresent) {
                                        i = (A06 > j ? 1 : (A06 == j ? 0 : -1));
                                    } else if (j >= A06) {
                                        i = (j > C0SA.A06(optional2.get()) ? 1 : (j == C0SA.A06(optional2.get()) ? 0 : -1));
                                    }
                                    if (i <= 0) {
                                        c10760tD.A00++;
                                    }
                                }
                                A0T4.put(l2, c10760tD);
                            }
                        }
                    }
                }
                ImmutableList.Builder builder5 = new ImmutableList.Builder();
                Iterator A0T5 = C0SA.A0T(A0T4);
                while (A0T5.hasNext()) {
                    C10760tD c10760tD2 = (C10760tD) A0T5.next();
                    builder5.add((Object) new C0sW(c10760tD2.A03, c10760tD2.A05, c10760tD2.A04, c10760tD2.A02, AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID, c10760tD2.A01, c10760tD2.A00));
                }
                return builder5.build();
        }
    }
}
