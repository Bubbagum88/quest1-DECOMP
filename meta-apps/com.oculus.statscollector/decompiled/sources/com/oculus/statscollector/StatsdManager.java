package com.oculus.statscollector;

import android.app.IntentService;
import android.app.PendingIntent;
import android.app.StatsManager;
import android.app.job.JobParameters;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.util.Log;
import com.android.internal.os.StatsdConfigProto$AtomMatcher;
import com.android.internal.os.StatsdConfigProto$EventMetric;
import com.android.internal.os.StatsdConfigProto$FieldValueMatcher;
import com.android.internal.os.StatsdConfigProto$SimpleAtomMatcher;
import com.android.internal.os.StatsdConfigProto$StatsdConfig;
import com.android.os.AtomsProto$Atom;
import com.android.os.StatsLog$ConfigMetricsReport;
import com.android.os.StatsLog$ConfigMetricsReportList;
import com.android.os.StatsLog$EventMetricData;
import com.android.os.StatsLog$StatsLogReport;
import com.google.protobuf.InvalidProtocolBufferException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import vendor.oculus.hardware.OculusAtoms$Ids;

/* loaded from: classes.dex */
public class StatsdManager {
    private static final long CONFIG_ID = 57475;
    private static final String TAG = "StatsdManager";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final String[] ALLOWED_LOG_SOURCES = {"AID_BLUETOOTH", "AID_GRAPHICS", "AID_INCIDENTD", "AID_LMKD", "AID_MEDIA", "AID_NETWORK_STACK", "AID_RADIO", "AID_ROOT", "AID_STATSD", "AID_SYSTEM", "com.android.systemui"};

    public interface IEventHandler {
        void handleEvent(long j, AtomsProto$Atom atomsProto$Atom);
    }

    public static class ReceiverIntentService extends IntentService {
        public ReceiverIntentService() {
            super("ReceiverIntentService");
        }

        @Override // android.app.IntentService
        protected void onHandleIntent(Intent intent) {
            if (StatsdManager.DEBUG) {
                Log.d(StatsdManager.TAG, "In-memory stats approaching limits, fetching reports");
            }
            new FetchStatsTask(this).execute(new JobParameters[0]);
        }
    }

    public static void configureStatsd(Context context) {
        StatsManager statsManager = (StatsManager) context.getSystemService("stats");
        if (statsManager == null) {
            throw new RuntimeException("Failed to get stats service");
        }
        StatsdConfigProto$StatsdConfig createConfig = createConfig();
        if (DEBUG) {
            Log.d(TAG, "Creating configuration: " + createConfig.toString());
        }
        try {
            statsManager.addConfig(CONFIG_ID, createConfig.toByteArray());
            try {
                statsManager.setFetchReportsOperation(PendingIntent.getService(context, 0, new Intent(context, ReceiverIntentService.class), 134217728), CONFIG_ID);
            } catch (Exception e) {
                Log.e(TAG, "Failed to setFetchReportsOperation, data loss possible!", e);
            }
        } catch (StatsManager.StatsUnavailableException | IllegalArgumentException e2) {
            throw new RuntimeException((Throwable) e2);
        }
    }

    private static StatsdConfigProto$StatsdConfig createConfig() {
        ArrayList arrayList = new ArrayList();
        Collections.addAll(arrayList, ALLOWED_LOG_SOURCES);
        StatsdConfigProto$StatsdConfig.Builder newBuilder = StatsdConfigProto$StatsdConfig.newBuilder();
        newBuilder.addAllAllowedLogSource(arrayList);
        try {
            addBatteryFuelGaugeSnapshotAtoms(newBuilder);
            addLmkKillOccurredAtoms(newBuilder);
            addLowStorageStateChangedAtoms(newBuilder);
            addOculusBootSequenceReportedAtoms(newBuilder);
            addOculusChargingDockSnapshotAtoms(newBuilder);
            addOculusDisplaySnapshortAtoms(newBuilder);
            addOculusSuspendResumeEventAtoms(newBuilder);
            addThermalThrottlingAtoms(newBuilder);
            addOculusUfsSnapshortAtoms(newBuilder);
            addWallClockTimeShiftedAtoms(newBuilder);
        } catch (Exception e) {
            Log.e(TAG, "Failed to add stats configuration", e);
        }
        return newBuilder.build();
    }

    private static void addBatteryFuelGaugeSnapshotAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.FUEL_GAUGE_SNAPSHOT_QC.getNumber());
        addAtomEvent(builder, OculusAtoms$Ids.FUEL_GAUGE_SNAPSHOT_TI.getNumber());
    }

    private static void addLmkKillOccurredAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        if (Build.VERSION.SDK_INT <= 29) {
            addAtomEvent(builder, 51);
        } else {
            addAtomEvent(builder, OculusAtoms$Ids.OCULUS_LMK_OCCURRED.getNumber());
        }
    }

    private static void addLowStorageStateChangedAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        StatsdConfigProto$FieldValueMatcher.Builder createFvm = createFvm(2);
        createFvm.setEqInt(2L);
        addAtomEvent(builder, 130, createFvm);
    }

    private static void addOculusBootSequenceReportedAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.OCULUS_BOOT_SEQUENCE_REPORTED.getNumber());
    }

    private static void addOculusChargingDockSnapshotAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.CHARGING_DOCK_SNAPSHOT.getNumber());
    }

    private static void addOculusDisplaySnapshortAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.OCULUS_DISPLAY_SNAPSHOT.getNumber());
    }

    private static void addOculusUfsSnapshortAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.OCULUS_UFS_SNAPSHOT.getNumber());
    }

    private static void addOculusSuspendResumeEventAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, OculusAtoms$Ids.SUSPEND_RESUME_EVENT.getNumber());
    }

    private static void addThermalThrottlingAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        StatsdConfigProto$FieldValueMatcher.Builder createFvm = createFvm(4);
        createFvm.setEqInt(1L);
        addAtomEvent(builder, 189, createFvm);
        StatsdConfigProto$FieldValueMatcher.Builder createFvm2 = createFvm(4);
        createFvm2.setEqInt(2L);
        addAtomEvent(builder, 189, createFvm2);
        StatsdConfigProto$FieldValueMatcher.Builder createFvm3 = createFvm(4);
        createFvm3.setEqInt(3L);
        addAtomEvent(builder, 189, createFvm3);
        StatsdConfigProto$FieldValueMatcher.Builder createFvm4 = createFvm(4);
        createFvm4.setEqInt(4L);
        addAtomEvent(builder, 189, createFvm4);
        StatsdConfigProto$FieldValueMatcher.Builder createFvm5 = createFvm(4);
        createFvm5.setEqInt(5L);
        addAtomEvent(builder, 189, createFvm5);
        StatsdConfigProto$FieldValueMatcher.Builder createFvm6 = createFvm(4);
        createFvm6.setEqInt(6L);
        addAtomEvent(builder, 189, createFvm6);
    }

    private static void addWallClockTimeShiftedAtoms(StatsdConfigProto$StatsdConfig.Builder builder) throws Exception {
        addAtomEvent(builder, 45);
    }

    private static void addAtomEvent(StatsdConfigProto$StatsdConfig.Builder builder, int i) throws Exception {
        addAtomEvent(builder, i, (List<StatsdConfigProto$FieldValueMatcher.Builder>) null);
    }

    private static void addAtomEvent(StatsdConfigProto$StatsdConfig.Builder builder, int i, StatsdConfigProto$FieldValueMatcher.Builder builder2) throws Exception {
        addAtomEvent(builder, i, (List<StatsdConfigProto$FieldValueMatcher.Builder>) Arrays.asList(builder2));
    }

    private static void addAtomEvent(StatsdConfigProto$StatsdConfig.Builder builder, int i, List<StatsdConfigProto$FieldValueMatcher.Builder> list) throws Exception {
        String str = "Atom" + System.nanoTime();
        String str2 = "Event" + System.nanoTime();
        StatsdConfigProto$SimpleAtomMatcher.Builder newBuilder = StatsdConfigProto$SimpleAtomMatcher.newBuilder();
        newBuilder.setAtomId(i);
        if (list != null) {
            Iterator<StatsdConfigProto$FieldValueMatcher.Builder> it = list.iterator();
            while (it.hasNext()) {
                newBuilder.addFieldValueMatcher(it.next());
            }
        }
        StatsdConfigProto$AtomMatcher.Builder newBuilder2 = StatsdConfigProto$AtomMatcher.newBuilder();
        newBuilder2.setId(str.hashCode());
        newBuilder2.setSimpleAtomMatcher(newBuilder);
        builder.addAtomMatcher(newBuilder2);
        StatsdConfigProto$EventMetric.Builder newBuilder3 = StatsdConfigProto$EventMetric.newBuilder();
        newBuilder3.setId(str2.hashCode());
        newBuilder3.setWhat(str.hashCode());
        builder.addEventMetric(newBuilder3);
    }

    private static StatsdConfigProto$FieldValueMatcher.Builder createFvm(int i) {
        StatsdConfigProto$FieldValueMatcher.Builder newBuilder = StatsdConfigProto$FieldValueMatcher.newBuilder();
        newBuilder.setField(i);
        return newBuilder;
    }

    public static void getReports(Context context, IEventHandler iEventHandler) {
        StatsManager statsManager = (StatsManager) context.getSystemService("stats");
        if (statsManager == null) {
            Log.e(TAG, "Failed to get stats service, unable to get reports!");
            return;
        }
        try {
            if (DEBUG) {
                Log.d(TAG, "Fetching reports from statsd");
            }
            parseReports(statsManager.getReports(CONFIG_ID), iEventHandler);
        } catch (StatsManager.StatsUnavailableException e) {
            Log.e(TAG, "Failed to get report data", e);
        }
    }

    private static void parseReports(byte[] bArr, IEventHandler iEventHandler) {
        try {
            List<StatsLog$ConfigMetricsReport> reportsList = StatsLog$ConfigMetricsReportList.parseFrom(bArr).getReportsList();
            if (DEBUG) {
                Log.d(TAG, "Found " + reportsList.size() + " metrics reports");
            }
            Iterator<StatsLog$ConfigMetricsReport> it = reportsList.iterator();
            while (it.hasNext()) {
                for (StatsLog$EventMetricData statsLog$EventMetricData : (List) it.next().getMetricsList().stream().flatMap(new Function() { // from class: com.oculus.statscollector.-$$Lambda$StatsdManager$omM_B0D4YUbz9-Ce0i6d23q9t_w
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        Stream stream;
                        stream = ((StatsLog$StatsLogReport) obj).getEventMetrics().getDataList().stream();
                        return stream;
                    }
                }).sorted(Comparator.comparing(new Function() { // from class: com.oculus.statscollector.-$$Lambda$Qfy95b5MKizLt_vOMGNiB6IQtfg
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return Long.valueOf(((StatsLog$EventMetricData) obj).getElapsedTimestampNanos());
                    }
                })).collect(Collectors.toList())) {
                    AtomsProto$Atom atom = statsLog$EventMetricData.getAtom();
                    long elapsedTimestampNanos = statsLog$EventMetricData.getElapsedTimestampNanos();
                    if (DEBUG) {
                        Log.d(TAG, "Atom at " + elapsedTimestampNanos + "ns: " + atom.toString());
                    }
                    iEventHandler.handleEvent(elapsedTimestampNanos, atom);
                }
            }
        } catch (InvalidProtocolBufferException e) {
            Log.e(TAG, "Invalid protocol buffer data encountered parsing report!", e);
        }
    }
}
