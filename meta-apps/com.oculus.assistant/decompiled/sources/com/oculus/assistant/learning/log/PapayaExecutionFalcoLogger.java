package com.oculus.assistant.learning.log;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass006;
import X.C00S;
import X.C01S;
import X.C01U;
import X.C05420dw;
import X.C05J;
import X.C09230ox;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0sK;
import X.C0sS;
import X.C0sW;
import X.C0t8;
import X.C10490sM;
import X.InterfaceC10650su;
import android.content.Context;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.clientplatform.keyboard.learning.util.LearningDataUtils;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.papaya.log.LogSink;
import com.facebook.papaya.store.Query;
import com.facebook.papaya.store.Record;
import com.facebook.papaya.store.RecordSet;
import com.facebook.redex.IDxFunctionShape7S0100000_1;
import com.google.common.base.Function;
import com.google.common.collect.Cut;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.Range;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.assistant.learning.store.keyboardsession.KeyboardSessionData;
import java.util.Arrays;
import java.util.Collections;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public final class PapayaExecutionFalcoLogger extends LogSink {
    public String A00 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public Map A01 = AnonymousClass000.A0T();
    public Set A02 = C0S9.A0n();
    public Set A03 = C0S9.A0n();
    public final Context A04;
    public static final String A05 = C0sK.A00.getName();
    public static final Pattern A0A = Pattern.compile(String.format("%s %s: %s=%s , %s=%s", "assistant_keyboard_histogram_executor", "query_time_bounds", "query_start_time", "(-?[0-9]+)", "query_end_time", "(-?[0-9]+)"));
    public static final Pattern A07 = Pattern.compile(".*name=([^,]*).*dueTime=([^,]*).*");
    public static final Pattern A09 = Pattern.compile(String.format("%s:(.*), %s:(.*)", "match_rejected_executors", "match_rejection_reasons"));
    public static final Pattern A06 = Pattern.compile(String.format("%s:(.*)", "checkin_rejected_executors"));
    public static final Pattern A08 = Pattern.compile(String.format("%s %s:([^,]*), %s:(.*)", "generic_executor_query_info", "query_record_id", "query_start_time"));

    private long A00(String str, Matcher matcher, int i, long j) {
        byte[] bArr;
        byte b;
        Long valueOf;
        byte b2;
        String group = matcher.group(i);
        if (group != null && !group.isEmpty()) {
            int i2 = group.charAt(0) == '-' ? 1 : 0;
            int length = group.length();
            if (i2 != length) {
                int i3 = i2 + 1;
                char charAt = group.charAt(i2);
                if (charAt < 128 && (b = (bArr = AnonymousClass006.A00)[charAt]) >= 0 && b < 10) {
                    long j2 = -b;
                    long j3 = 10;
                    long j4 = Long.MIN_VALUE / j3;
                    while (true) {
                        if (i3 < length) {
                            int i4 = i3 + 1;
                            char charAt2 = group.charAt(i3);
                            if (charAt2 >= 128 || (b2 = bArr[charAt2]) < 0 || b2 >= 10 || j2 < j4) {
                                break;
                            }
                            long j5 = j2 * j3;
                            long j6 = b2;
                            if (j5 < j6 - Long.MIN_VALUE) {
                                break;
                            }
                            j2 = j5 - j6;
                            i3 = i4;
                        } else {
                            if (i2 != 0) {
                                valueOf = Long.valueOf(j2);
                            } else if (j2 != Long.MIN_VALUE) {
                                valueOf = Long.valueOf(-j2);
                            }
                            if (valueOf != null) {
                                return valueOf.longValue();
                            }
                        }
                    }
                }
            }
        }
        A02("assistant_keyboard_histogram_executor").A0C = AnonymousClass002.A02("Query times in wrong format:  ", str);
        return j;
    }

    public static Context A01(final C09230ox c09230ox, final PapayaExecutionFalcoLogger papayaExecutionFalcoLogger) {
        final ListenableFuture read = C10490sM.A00(C05420dw.A00.A00.getBoolean("federated_learning_store_encryption", false)).read(new Query.Builder(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID).nativeBuild());
        read.addListener(new Runnable() { // from class: X.0sI
            public static final String __redex_internal_original_name = "PapayaExecutionFalcoLogger$2";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    RecordSet recordSet = (RecordSet) read.get();
                    c09230ox.A00 = Long.valueOf(recordSet.size());
                } catch (InterruptedException | ExecutionException e) {
                    C09230ox c09230ox2 = c09230ox;
                    c09230ox2.A0E = AnonymousClass000.A0C(e);
                    C09230ox.A00(c09230ox2, e.getMessage(), e);
                    C0LX.A0N("com.oculus.assistant.learning.log.PapayaExecutionFalcoLogger", "Error reading rows count from dataset", e);
                }
            }
        }, C01S.INSTANCE);
        return papayaExecutionFalcoLogger.A04;
    }

    private C09230ox A02(String str) {
        Map map = this.A01;
        C09230ox c09230ox = new C09230ox();
        c09230ox.A0F = str;
        map.putIfAbsent(str, c09230ox);
        return (C09230ox) this.A01.get(str);
    }

    private C09230ox A03(Map map) {
        return A02((String) map.getOrDefault("executor", OacrConstants.AUTO_SPEECH_DOMAIN));
    }

    public static void A04(Context context, C09230ox c09230ox, String str) {
        long j = C0S9.A09(context).getLong(str, -1L);
        if (j != -1) {
            c09230ox.A08 = Long.valueOf(j);
        }
    }

    private void A05(C09230ox c09230ox, final Optional optional, final Optional optional2) {
        try {
            final KeyboardSessionData keyboardSessionData = new KeyboardSessionData();
            C0t8 c0t8 = (C0t8) C00S.A00(new Function() { // from class: X.0sG
                @Override // com.google.common.base.Function
                public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                    RecordSet recordSet = (RecordSet) obj;
                    if (recordSet == null) {
                        C09740po.A00.logNuxEvent("assistant_keyboard_federated_analytics_null_papaya_records");
                        return KeyboardSessionData.A00;
                    }
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    ImmutableList.Builder builder2 = new ImmutableList.Builder();
                    ImmutableList.Builder builder3 = new ImmutableList.Builder();
                    ImmutableList.Builder builder4 = new ImmutableList.Builder();
                    ImmutableList.Builder builder5 = new ImmutableList.Builder();
                    ImmutableList.Builder builder6 = new ImmutableList.Builder();
                    ImmutableList.Builder builder7 = new ImmutableList.Builder();
                    Optional optional3 = optional;
                    Long valueOf = Long.valueOf(optional3.isPresent() ? C0SA.A06(optional3.get()) : Long.MIN_VALUE);
                    Optional optional4 = optional2;
                    Range range = new Range(new Cut.BelowValue(valueOf), new Cut.AboveValue(Long.valueOf(optional4.isPresent() ? C0SA.A06(optional4.get()) : RecyclerView.FOREVER_NS)));
                    int i = 0;
                    while (true) {
                        if (i >= recordSet.size()) {
                            break;
                        }
                        Record record = recordSet.get(i);
                        Long valueOf2 = Long.valueOf(record.mTimestamp);
                        if (range.lowerBound.A03(valueOf2) && !range.upperBound.A03(valueOf2)) {
                            String str = (String) record.getMappedString(-11L).getOrDefault(1002L, null);
                            if (str != null) {
                                String[] A1b = C0S9.A1b(str);
                                int frequency = Collections.frequency(Arrays.asList(A1b), "__UNKNOWN__");
                                if (new int[]{A1b.length - frequency, frequency}.length != 2) {
                                    C0LX.A0G("com.oculus.assistant.learning.store.keyboardsession.KeyboardSessionData", "Error in length of tokenCounts");
                                    break;
                                }
                                builder.add((Object) Long.valueOf(r15[0]));
                                builder2.add((Object) Long.valueOf(r15[1]));
                                builder5.add((Object) Float.valueOf(LearningDataUtils.A00(str)));
                            }
                            builder3.add((Object) Long.valueOf(C10780tH.A00((String) r13.getOrDefault(1003L, null)).getModelValue()));
                            Map mappedLong = record.getMappedLong(-9L);
                            builder6.add(mappedLong.getOrDefault(1004L, -1L));
                            builder7.add(mappedLong.getOrDefault(1005L, -1L));
                        }
                        i++;
                    }
                    Long A0I = C0SA.A0I();
                    ImmutableList build = builder.build();
                    for (int i2 = 0; i2 < build.size(); i2++) {
                        A0I = Long.valueOf(A0I.longValue() + C0SA.A06(build.get(i2)));
                        builder4.add((Object) Long.valueOf(i2));
                    }
                    return new C0t8(builder.build(), builder2.build(), builder3.build(), builder5.build(), builder4.build(), builder6.build(), builder7.build(), A0I.longValue());
                }
            }, C10490sM.A00(C0S9.A1O(C05420dw.A00.A00, "federated_learning_store_encryption")).read(C0S9.A0K(1001L)), C01S.INSTANCE).get();
            if (c0t8 == KeyboardSessionData.A00) {
                c09230ox.A0E = "NullRecordsReturnedFromPapayaStore";
                c09230ox.A0C = "Papaya store returned null RecordSet";
                return;
            }
            C01U it = c0t8.A04.iterator();
            long j = 0;
            while (it.hasNext()) {
                if (C0SA.A06(it.next()) != -1) {
                    j++;
                }
            }
            C01U it2 = c0t8.A06.iterator();
            long j2 = 0;
            while (it2.hasNext()) {
                if (C0SA.A06(it2.next()) != -1) {
                    j2++;
                }
            }
            ImmutableList immutableList = c0t8.A03;
            c09230ox.A00 = Long.valueOf(immutableList.size());
            c09230ox.A03 = Long.valueOf(c0t8.A00);
            c09230ox.A0K = immutableList;
            c09230ox.A0J = c0t8.A02;
            c09230ox.A0H = c0t8.A05;
            c09230ox.A0G = c0t8.A01;
            c09230ox.A0I = c0t8.A07;
            c09230ox.A01 = Long.valueOf(j);
            c09230ox.A02 = Long.valueOf(j2);
        } catch (InterruptedException | ExecutionException e) {
            c09230ox.A0E = AnonymousClass000.A0C(e);
            C09230ox.A00(c09230ox, e.getMessage(), e);
            C0LX.A0N("com.oculus.assistant.learning.log.PapayaExecutionFalcoLogger", "Error reading token counts from dataset", e);
        }
    }

    public PapayaExecutionFalcoLogger(Context context) {
        this.A04 = context;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:12:0x027d A[Catch: all -> 0x02cf, TryCatch #3 {, blocks: (B:4:0x0002, B:5:0x0012, B:6:0x0015, B:8:0x0020, B:12:0x027d, B:13:0x02a3, B:15:0x02a9, B:18:0x02b3, B:21:0x02c2, B:22:0x0041, B:24:0x0060, B:26:0x0076, B:27:0x007c, B:49:0x00f7, B:51:0x011e, B:52:0x0123, B:54:0x0129, B:56:0x0140, B:57:0x0192, B:58:0x0195, B:66:0x0107, B:67:0x0108, B:69:0x010a, B:70:0x0164, B:72:0x016c, B:73:0x019d, B:75:0x01a5, B:76:0x01ac, B:78:0x01b4, B:79:0x01bb, B:81:0x01c3, B:82:0x01d6, B:83:0x01ef, B:85:0x01f7, B:86:0x020d, B:88:0x0215, B:89:0x021e, B:91:0x022a, B:92:0x023c, B:93:0x0248, B:94:0x0254, B:95:0x0260, B:97:0x026e), top: B:3:0x0002, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0020 A[Catch: all -> 0x02cf, TryCatch #3 {, blocks: (B:4:0x0002, B:5:0x0012, B:6:0x0015, B:8:0x0020, B:12:0x027d, B:13:0x02a3, B:15:0x02a9, B:18:0x02b3, B:21:0x02c2, B:22:0x0041, B:24:0x0060, B:26:0x0076, B:27:0x007c, B:49:0x00f7, B:51:0x011e, B:52:0x0123, B:54:0x0129, B:56:0x0140, B:57:0x0192, B:58:0x0195, B:66:0x0107, B:67:0x0108, B:69:0x010a, B:70:0x0164, B:72:0x016c, B:73:0x019d, B:75:0x01a5, B:76:0x01ac, B:78:0x01b4, B:79:0x01bb, B:81:0x01c3, B:82:0x01d6, B:83:0x01ef, B:85:0x01f7, B:86:0x020d, B:88:0x0215, B:89:0x021e, B:91:0x022a, B:92:0x023c, B:93:0x0248, B:94:0x0254, B:95:0x0260, B:97:0x026e), top: B:3:0x0002, inners: #0 }] */
    @Override // com.facebook.papaya.log.LogSink
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void event(long r15, long r17, long r19, int r21, java.util.Map r22, java.lang.String r23) {
        /*
            Method dump skipped, instructions count: 768
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.learning.log.PapayaExecutionFalcoLogger.event(long, long, long, int, java.util.Map, java.lang.String):void");
    }

    @Override // com.facebook.papaya.log.LogSink
    public final synchronized void log(long j, long j2, long j3, int i, String str, int i2, String str2) {
        ImmutableMap of;
        Optional empty;
        Optional empty2;
        if (str2.contains("assistant_keyboard_histogram_executor") && str2.contains("query_time_bounds")) {
            Matcher matcher = A0A.matcher(str2);
            if (matcher.find()) {
                empty = Optional.of(Long.valueOf(A00(str2, matcher, 1, Long.MIN_VALUE)));
                empty2 = Optional.of(Long.valueOf(A00(str2, matcher, 2, RecyclerView.FOREVER_NS)));
            } else {
                A02("assistant_keyboard_histogram_executor").A0C = AnonymousClass002.A02("Query times in wrong format:  ", str2);
                empty = Optional.empty();
                empty2 = Optional.empty();
            }
            C09230ox A02 = A02("assistant_keyboard_histogram_executor");
            this.A02.add("assistant_keyboard_histogram_executor");
            A02.A0B = C0SA.A0I();
            A05(A02, empty, empty2);
            A04(this.A04, A02, "assistant_smart_keyboard_fa_recent_submit_time");
            A02.A06 = Long.valueOf(j2);
        } else {
            String str3 = A05;
            if (!str2.contains(str3) && !str2.contains("assistant_analytics_generic_executor_no_restrictions")) {
                if (str2.contains("generic_executor_query_info")) {
                    Matcher matcher2 = A08.matcher(str2);
                    if (matcher2.find()) {
                        String group = matcher2.group(1);
                        String group2 = matcher2.group(2);
                        InterfaceC10650su A00 = C10490sM.A00(C0S9.A1O(C05420dw.A00.A00, "federated_learning_store_encryption"));
                        Optional empty3 = Optional.empty();
                        Optional empty4 = Optional.empty();
                        C05J c05j = new C05J();
                        C05J c05j2 = new C05J();
                        C05J c05j3 = new C05J();
                        c05j2.A00((Object) 1L);
                        c05j2.A00((Object) 2L);
                        c05j.A00((Object) 3L);
                        if (group2 != null) {
                            empty3 = Optional.of(C0SA.A0J(group2));
                        }
                        C0sS c0sS = new C0sS(A00, c05j.build(), c05j2.build(), c05j3.build(), empty3, empty4);
                        try {
                            ImmutableList immutableList = (ImmutableList) C00S.A00(new IDxFunctionShape7S0100000_1(c0sS, 4), c0sS.A00.read(C0S9.A0K(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID)), C01S.INSTANCE).get();
                            ImmutableMap.Builder builder = new ImmutableMap.Builder();
                            builder.put("feature_group_id", String.valueOf(AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID));
                            C01U it = immutableList.iterator();
                            while (it.hasNext()) {
                                C0sW c0sW = (C0sW) it.next();
                                String valueOf = String.valueOf(c0sW.A01);
                                String valueOf2 = String.valueOf(c0sW.A02);
                                String valueOf3 = String.valueOf(c0sW.A00);
                                builder.put(AnonymousClass002.A02("feature_row_total_count_", valueOf), valueOf2);
                                builder.put(AnonymousClass002.A02("feature_row_eligible_count_", valueOf), valueOf3);
                            }
                            of = builder.build();
                        } catch (InterruptedException | ExecutionException unused) {
                            of = ImmutableMap.of((Object) "db_read_error_for_count", (Object) c0sS.toString());
                        }
                        ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
                        builder2.putAll(of);
                        builder2.put("query_record_id", Optional.ofNullable(group).orElse(OacrConstants.AUTO_SPEECH_DOMAIN));
                        builder2.put("query_start_time", Optional.ofNullable(group2).orElse(OacrConstants.AUTO_SPEECH_DOMAIN));
                        FederatedEventLogger.A00(this.A04, true, str3, "log", builder2.build());
                    }
                }
            } else if (str2.contains("Considering request")) {
                Matcher matcher3 = A07.matcher(str2);
                if (matcher3.find()) {
                    String group3 = matcher3.group(1);
                    String group4 = matcher3.group(2);
                    this.A03.add(group3);
                    FederatedEventLogger.A00(this.A04, true, group3, group3 != null ? AnonymousClass002.A07(group3, ":", "log") : "log", group4 == null ? null : ImmutableMap.of((Object) "dueTime", (Object) group4));
                }
            } else if (str2.contains("match_rejected_executors")) {
                Matcher matcher4 = A09.matcher(str2);
                if (matcher4.find()) {
                    FederatedEventLogger.A00(this.A04, true, str3, "log", ImmutableMap.of((Object) "match_rejected_executors", Optional.ofNullable(matcher4.group(1)).orElse(OacrConstants.AUTO_SPEECH_DOMAIN), (Object) "match_rejection_reasons", Optional.ofNullable(matcher4.group(2)).orElse(OacrConstants.AUTO_SPEECH_DOMAIN)));
                }
            } else if (str2.contains("checkin_rejected_executors")) {
                Matcher matcher5 = A06.matcher(str2);
                if (matcher5.find()) {
                    FederatedEventLogger.A00(this.A04, true, str3, "log", ImmutableMap.of((Object) "checkin_rejected_executors", Optional.ofNullable(matcher5.group(1)).orElse(OacrConstants.AUTO_SPEECH_DOMAIN)));
                }
            }
        }
    }
}
