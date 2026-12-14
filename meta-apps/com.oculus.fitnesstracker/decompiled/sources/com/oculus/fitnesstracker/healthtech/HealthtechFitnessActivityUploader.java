package com.oculus.fitnesstracker.healthtech;

import X.AnonymousClass001;
import X.AnonymousClass004;
import X.C001401u;
import X.C00I;
import X.C03360Rq;
import X.C0GX;
import X.C0U5;
import X.C0Xo;
import X.C0Xv;
import X.C0Xx;
import X.C15331Aq;
import X.C16741Pt;
import X.C1Qy;
import X.C1R3;
import X.C1RM;
import X.C1T4;
import android.content.Context;
import com.facebook.privacy.ple.core.NonFsPleClient;
import com.facebook.redex.IDxFCallbackShape12S0100000_1;
import com.facebook.redex.IDxFCallbackShape14S0000000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.fitnesstracker.database.FitnessDatabaseConstants;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI;
import com.oculus.fitnesstracker.datasync.FitnessActivity;
import com.oculus.graphql.healthtech.HealthtechUserDataMutationImpl;
import com.oculus.graphql.oculus.calls.XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData;
import java.text.SimpleDateFormat;
import java.time.Duration;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.TimeZone;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class HealthtechFitnessActivityUploader {
    public static final String TAG = "HealthtechFitnessActivityUploader";
    public final C0GX mClock;
    public final Context mContext;
    public final boolean mFitnessActivityBatchDefaultAlignment;
    public final long mFitnessActivityBatchDurationMs;
    public final HealthtechActivitySyncTimeStore mHealthtechActivitySyncTimeStore;

    private String dateToString(long j) {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy/MM/dd HH:mm:ss z");
        simpleDateFormat.setTimeZone(TimeZone.getDefault());
        return simpleDateFormat.format(new Date(j));
    }

    private long nextSyncTimestamp(long j) {
        return j + this.mFitnessActivityBatchDurationMs;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v3, types: [com.google.common.util.concurrent.ListenableFuture] */
    /* JADX WARN: Type inference failed for: r7v5 */
    /* JADX WARN: Type inference failed for: r7v6 */
    /* JADX WARN: Type inference failed for: r8v3, types: [X.004, com.google.common.util.concurrent.ListenableFuture, java.lang.Runnable, java.util.concurrent.Future] */
    public int upload() {
        C001401u c001401u;
        ?? r7;
        long lastSyncedDataTimestamp = this.mHealthtechActivitySyncTimeStore.getLastSyncedDataTimestamp(-1L);
        if (lastSyncedDataTimestamp == -1) {
            lastSyncedDataTimestamp = System.currentTimeMillis();
            this.mHealthtechActivitySyncTimeStore.saveLastSyncTimestamp(lastSyncedDataTimestamp);
        }
        FitnessDataSyncAPI fitnessDataSyncAPI = FitnessDataSyncAPI.getInstance(this.mContext);
        long currentTimeMillis = System.currentTimeMillis();
        if (lastSyncedDataTimestamp + this.mFitnessActivityBatchDurationMs >= currentTimeMillis) {
            dateToString(currentTimeMillis);
            dateToString(lastSyncedDataTimestamp);
            dateToString(lastSyncedDataTimestamp + this.mFitnessActivityBatchDurationMs);
            return 0;
        }
        int i = 0;
        while (true) {
            long j = this.mFitnessActivityBatchDurationMs;
            if (lastSyncedDataTimestamp + j >= currentTimeMillis) {
                break;
            }
            List readFitnessActivity = fitnessDataSyncAPI.readFitnessActivity(lastSyncedDataTimestamp, lastSyncedDataTimestamp + j);
            if (readFitnessActivity.isEmpty()) {
                Long readNextFitnessActivityStartTime = fitnessDataSyncAPI.readNextFitnessActivityStartTime(lastSyncedDataTimestamp, this.mFitnessActivityBatchDefaultAlignment);
                if (readNextFitnessActivityStartTime == null) {
                    break;
                }
                lastSyncedDataTimestamp = readNextFitnessActivityStartTime.longValue();
                dateToString(lastSyncedDataTimestamp);
            } else {
                Iterator it = readFitnessActivity.iterator();
                double d = 0.0d;
                double d2 = 0.0d;
                long j2 = 0;
                while (it.hasNext()) {
                    for (FitnessActivity.Calories calories : ((FitnessActivity) it.next()).caloriesList) {
                        if (calories.isActive != 0) {
                            j2 += FitnessDatabaseConstants.SECS_PER_ENTRY;
                            d2 += calories.calories;
                        }
                        d += calories.calories;
                    }
                }
                if (d > 0.0d || d2 > 0.0d || j2 > 0) {
                    C1T4 c1t4 = new C1T4(d, d2, lastSyncedDataTimestamp, lastSyncedDataTimestamp + this.mFitnessActivityBatchDurationMs, j2);
                    C16741Pt fitnessManager = HealthtechSDK.getFitnessManager(this.mContext);
                    if (fitnessManager.A00.A00.val$deviceConfigClient.internalGetString("healthtech_oculus:health_payer_project_name") != null) {
                        final C1R3 A00 = C16741Pt.A00(fitnessManager);
                        C1RM c1rm = A00.A01;
                        synchronized (c1rm) {
                            String internalGetString = c1rm.A00.A00.val$deviceConfigClient.internalGetString("healthtech_oculus:health_payer_project_name");
                            if (internalGetString == null) {
                                r7 = new C00I(AnonymousClass001.A0I("Payer Project Name is not configured"));
                            } else {
                                NonFsPleClient nonFsPleClient = new NonFsPleClient(c1rm.A01, false, internalGetString, c1rm.A02);
                                SettableFuture settableFuture = new SettableFuture();
                                JSONObject A0T = AnonymousClass001.A0T();
                                A0T.put("allCalories", c1t4.A01);
                                A0T.put("activeCalories", c1t4.A00);
                                A0T.put("activeSeconds", c1t4.A02);
                                A0T.put("startTime", Duration.ofMillis(c1t4.A04).getSeconds());
                                A0T.put("endTime", Duration.ofMillis(c1t4.A03).getSeconds());
                                String obj = A0T.toString();
                                C0U5.A01(obj);
                                byte[] bytes = obj.getBytes(C15331Aq.A05);
                                C0U5.A01(bytes);
                                nonFsPleClient.encryptData(bytes, new C1Qy(c1t4, settableFuture));
                                r7 = settableFuture;
                            }
                        }
                        C0Xx c0Xx = new C0Xx() { // from class: X.1Q8
                            @Override // X.C0Xx
                            public final /* bridge */ /* synthetic */ ListenableFuture A1E(Object obj2) {
                                C1WR c1wr = (C1WR) obj2;
                                if (c1wr == null) {
                                    return new C00I(new C1S8(C1Sa.DATA_SYNC_PLE_ACTIVITIES_NULL, null));
                                }
                                C1R3 c1r3 = C1R3.this;
                                long incrementAndGet = C1R3.A03.incrementAndGet();
                                XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData = new XOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData();
                                xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData.setClientTime(Integer.valueOf((int) Duration.ofMillis(c1wr.A00).getSeconds()));
                                xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData.setDeviceSerial((String) c1r3.A02.get());
                                xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData.setCiphertext(c1wr.A01);
                                C06910gm.A1J(String.valueOf(incrementAndGet), xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData);
                                C0IB build = new HealthtechUserDataMutationImpl.Builder().setData(xOCCreateByDeviceSerialRlHealthE2EeCaloriesDataData).build();
                                SettableFuture settableFuture2 = new SettableFuture();
                                c1r3.A00.fetch(build, new IDxFCallbackShape12S0100000_1(settableFuture2, 2));
                                return settableFuture2;
                            }
                        };
                        C0Xo c0Xo = C0Xo.INSTANCE;
                        ?? anonymousClass004 = new AnonymousClass004(c0Xx, r7);
                        r7.addListener(anonymousClass004, c0Xo);
                        anonymousClass004.addListener(new C0Xv(new IDxFCallbackShape14S0000000_1(2), anonymousClass004), c0Xo);
                        c001401u = anonymousClass004;
                    } else {
                        c001401u = C001401u.A00;
                    }
                    c001401u.get();
                    dateToString(c1t4.A04);
                    dateToString(c1t4.A03);
                    i++;
                } else {
                    dateToString(lastSyncedDataTimestamp);
                    dateToString(lastSyncedDataTimestamp + this.mFitnessActivityBatchDurationMs);
                }
                lastSyncedDataTimestamp += this.mFitnessActivityBatchDurationMs;
                this.mHealthtechActivitySyncTimeStore.saveLastSyncTimestamp(lastSyncedDataTimestamp);
            }
        }
        return i;
    }

    public HealthtechFitnessActivityUploader(Context context, HealthtechActivitySyncTimeStore healthtechActivitySyncTimeStore, C0GX c0gx) {
        this.mContext = context;
        this.mHealthtechActivitySyncTimeStore = healthtechActivitySyncTimeStore;
        this.mClock = c0gx;
        this.mFitnessActivityBatchDurationMs = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).internalGetLong("healthtech_oculus:fitness_activity_batch_duration_ms");
        this.mFitnessActivityBatchDefaultAlignment = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).internalGetBoolean("healthtech_oculus:fitness_activity_batch_default_alignment");
    }

    public HealthtechFitnessActivityUploader(Context context) {
        this(context, new HealthtechActivitySyncTimeStore(context), new C03360Rq());
    }
}
