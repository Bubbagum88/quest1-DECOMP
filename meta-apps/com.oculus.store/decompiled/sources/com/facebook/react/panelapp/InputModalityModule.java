package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC15080ly;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.C12060fs;
import X.C12230gM;
import X.C13880jg;
import X.C14290kP;
import X.ExecutorC52612gD;
import android.os.Handler;
import android.os.Looper;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import horizonos.os.controllers.ControllersManager;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;

@ReactModule(name = "InputModalityModule")
/* loaded from: classes.dex */
public final class InputModalityModule extends AbstractC15080ly {
    public static final long[] A0E = {1000, 5000};
    public long A00;
    public String A01;
    public boolean A02;
    public boolean A03;
    public final Handler A04;
    public final AbstractC05910Op A05;
    public final ControllersManager.ControllerStatusListener A06;
    public final ControllersManager A07;
    public final Object A08;
    public final Object A09;
    public final Map<Integer, ControllersManager.ControllerInfo> A0A;
    public final Executor A0B;
    public final Map<Integer, Long> A0C;
    public final Set<String> A0D;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public InputModalityModule(AbstractC05910Op abstractC05910Op, Executor executor) {
        ControllersManager controllersManager;
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A05 = abstractC05910Op;
        this.A09 = new Object();
        this.A0D = new LinkedHashSet();
        try {
            controllersManager = (ControllersManager) abstractC05910Op.getSystemService(ControllersManager.class);
        } catch (Exception e) {
            AbstractC25841Lg.A09("InputModalityModule", "ControllersManager unavailable", e, new Object[0]);
            controllersManager = null;
        }
        this.A07 = controllersManager;
        this.A0B = executor == null ? new ExecutorC52612gD(this, 2) : executor;
        this.A04 = new Handler(Looper.getMainLooper());
        this.A08 = new Object();
        this.A0A = new LinkedHashMap();
        this.A0C = new LinkedHashMap();
        this.A06 = new ControllersManager.ControllerStatusListener() { // from class: X.0kr
            public final void onControllerStatusChanged(int i, ControllersManager.ControllerInfo controllerInfo) {
                this.A00.A0M(i, controllerInfo);
            }
        };
    }

    public static final WritableNativeMap A00(InputModalityModule inputModalityModule) {
        String str;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        Iterator<Integer> it = C14290kP.A01.iterator();
        while (it.hasNext()) {
            int iIntValue = it.next().intValue();
            ControllersManager.ControllerInfo controllerInfo = inputModalityModule.A0A.get(Integer.valueOf(iIntValue));
            if (controllerInfo != null) {
                WritableNativeMap writableNativeMap2 = new WritableNativeMap();
                if (iIntValue == 0) {
                    str = "RIGHT";
                } else if (iIntValue != 1) {
                    inputModalityModule.A08(AbstractC10410d4.A0C("type:", iIntValue), AbstractC10410d4.A0K("Unmapped controller type ", "; reporting UNKNOWN", iIntValue), null);
                    str = "UNKNOWN";
                } else {
                    str = "LEFT";
                }
                writableNativeMap2.putString("type", str);
                writableNativeMap2.putBoolean("isConnected", C14290kP.A03(controllerInfo));
                writableNativeMap2.putString("status", inputModalityModule.A04(controllerInfo.getStatus()));
                writableNativeMap2.putString("model", inputModalityModule.A03(controllerInfo.getModel()));
                writableNativeMap2.putString("firmwareVersion", controllerInfo.getFirmwareVersion());
                writableNativeMap2.putString("identifier", controllerInfo.getIdentifier());
                writableNativeArray.pushMap(writableNativeMap2);
            }
        }
        writableNativeMap.putArray("controllers", writableNativeArray);
        writableNativeMap.putString("connection", inputModalityModule.A01());
        writableNativeMap.putString("pairing", inputModalityModule.A02());
        return writableNativeMap;
    }

    private final String A01() {
        if (!this.A03) {
            return "UNKNOWN";
        }
        Collection<ControllersManager.ControllerInfo> collectionValues = this.A0A.values();
        if (collectionValues != null && collectionValues.isEmpty()) {
            return "NOT_CONNECTED";
        }
        Iterator<ControllersManager.ControllerInfo> it = collectionValues.iterator();
        while (it.hasNext()) {
            if (C14290kP.A03(it.next())) {
                return "CONNECTED";
            }
        }
        return "NOT_CONNECTED";
    }

    private final String A02() {
        if (!this.A03) {
            return "UNKNOWN";
        }
        List<Integer> list = C14290kP.A01;
        if ((list instanceof Collection) && list.isEmpty()) {
            return "NOT_PAIRED";
        }
        Iterator<Integer> it = list.iterator();
        while (it.hasNext()) {
            if (this.A0A.get(Integer.valueOf(it.next().intValue())) != null) {
                return "PAIRED";
            }
        }
        return "NOT_PAIRED";
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final String A03(int i) {
        switch (i) {
            case 0:
                return "ERROR";
            case 1:
                return "UNAVAILABLE";
            case 2:
                return "UNKNOWN";
            case 3:
                return "LCON";
            case 4:
                return "JEDI";
            case 5:
                return "STARLET";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "STYLUS_PROTO";
            case 7:
                return "PACIFIC";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "RUBY";
            case 9:
                return "RAVEN";
            default:
                A08(AbstractC10410d4.A0C("model:", i), AbstractC10410d4.A0K("Unmapped controller model ", "; reporting UNKNOWN", i), null);
                return "UNKNOWN";
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final String A04(int i) {
        switch (i) {
            case ReportFieldString.FIX_ME_MEM_ID /* -2 */:
                return "UNKNOWN_ERROR";
            case -1:
                return "UNKNOWN";
            case 0:
                return "CONNECTED";
            case 1:
                return "DISABLED";
            case 2:
                return "SEARCHING";
            case 3:
                return "UPDATING";
            case 4:
                return "BLOCKED_BATTERY_CHARGING";
            case 5:
                return "BLOCKED_BATTERY_DEAD";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "BLOCKED_UPDATE_FAILED";
            case 7:
                return "BLOCKED_UPDATE_REQUIRED";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "CONNECTING";
            default:
                A08(AbstractC10410d4.A0C("status:", i), AbstractC10410d4.A0K("Unmapped controller status ", "; reporting UNKNOWN", i), null);
                return "UNKNOWN";
        }
    }

    public static final String A05(InputModalityModule inputModalityModule) {
        StringBuilder sb = new StringBuilder();
        A09(inputModalityModule.A01(), sb);
        A09(inputModalityModule.A02(), sb);
        Iterator<Integer> it = C14290kP.A01.iterator();
        while (it.hasNext()) {
            int iIntValue = it.next().intValue();
            ControllersManager.ControllerInfo controllerInfo = inputModalityModule.A0A.get(Integer.valueOf(iIntValue));
            if (controllerInfo != null) {
                A09(String.valueOf(iIntValue), sb);
                A09(inputModalityModule.A04(controllerInfo.getStatus()), sb);
                A09(inputModalityModule.A03(controllerInfo.getModel()), sb);
                A09(controllerInfo.getFirmwareVersion(), sb);
                A09(controllerInfo.getIdentifier(), sb);
            }
        }
        return sb.toString();
    }

    public static final C12230gM A06(InputModalityModule inputModalityModule) {
        boolean zValueOf;
        Map map;
        ControllersManager controllersManager = inputModalityModule.A07;
        if (controllersManager == null) {
            zValueOf = false;
            map = C13880jg.A00;
        } else {
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            Iterator<Integer> it = C14290kP.A01.iterator();
            boolean z = true;
            while (it.hasNext()) {
                int iIntValue = it.next().intValue();
                try {
                    linkedHashMap.put(Integer.valueOf(iIntValue), controllersManager.getPairedDeviceInfo(iIntValue));
                } catch (RuntimeException e) {
                    inputModalityModule.A08("read", "Could not read controller status", e);
                    z = false;
                }
            }
            zValueOf = Boolean.valueOf(z);
            map = linkedHashMap;
        }
        return new C12230gM(map, zValueOf);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A07(InputModalityModule inputModalityModule, Map map, long j, boolean z) {
        for (Map.Entry entry : map.entrySet()) {
            int iIntValue = ((Number) entry.getKey()).intValue();
            Object value = entry.getValue();
            Map<Integer, Long> map2 = inputModalityModule.A0C;
            Integer numValueOf = Integer.valueOf(iIntValue);
            Long l = map2.get(numValueOf);
            if ((l != null ? l.longValue() : -1L) <= j) {
                Map<Integer, ControllersManager.ControllerInfo> map3 = inputModalityModule.A0A;
                if (value == null) {
                    map3.remove(numValueOf);
                } else {
                    map3.put(numValueOf, value);
                }
            }
        }
        boolean z2 = true;
        if (!z && (!inputModalityModule.A03 || map.isEmpty())) {
            z2 = false;
        }
        inputModalityModule.A03 = z2;
    }

    private final void A08(String str, String str2, Throwable th) {
        boolean zAdd;
        Set<String> set = this.A0D;
        synchronized (set) {
            zAdd = set.add(str);
        }
        if (zAdd) {
            if (th == null) {
                AbstractC25841Lg.A06("InputModalityModule", str2);
            } else {
                AbstractC25841Lg.A09("InputModalityModule", str2, th, AnonymousClass000.A1b());
            }
        }
    }

    public static final void A09(String str, StringBuilder sb) {
        if (str == null) {
            str = "-1:";
        } else {
            sb.append(str.length());
            sb.append(':');
        }
        sb.append(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0074, code lost:
    
        r7 = com.facebook.react.panelapp.InputModalityModule.A0E;
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0078, code lost:
    
        r10.postAtTime(new X.RunnableC14520kq(r11), r9, android.os.SystemClock.uptimeMillis() + r7[r5]);
        r5 = r5 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0089, code lost:
    
        if (r5 >= 2) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0M(int r12, horizonos.os.controllers.ControllersManager.ControllerInfo r13) {
        /*
            r11 = this;
            java.lang.Object r8 = r11.A09
            monitor-enter(r8)
            if (r13 != 0) goto Lf
            java.util.Map<java.lang.Integer, horizonos.os.controllers.ControllersManager$ControllerInfo> r3 = r11.A0A     // Catch: java.lang.Throwable -> L8e
            java.lang.Integer r2 = java.lang.Integer.valueOf(r12)     // Catch: java.lang.Throwable -> L8e
            r3.remove(r2)     // Catch: java.lang.Throwable -> L8e
            goto L18
        Lf:
            java.util.Map<java.lang.Integer, horizonos.os.controllers.ControllersManager$ControllerInfo> r3 = r11.A0A     // Catch: java.lang.Throwable -> L8e
            java.lang.Integer r2 = java.lang.Integer.valueOf(r12)     // Catch: java.lang.Throwable -> L8e
            r3.put(r2, r13)     // Catch: java.lang.Throwable -> L8e
        L18:
            r0 = 1
            r11.A03 = r0     // Catch: java.lang.Throwable -> L8e
            long r4 = r11.A00     // Catch: java.lang.Throwable -> L8e
            r0 = 1
            long r4 = r4 + r0
            r11.A00 = r4     // Catch: java.lang.Throwable -> L8e
            java.util.Map<java.lang.Integer, java.lang.Long> r1 = r11.A0C     // Catch: java.lang.Throwable -> L8e
            java.lang.Long r0 = java.lang.Long.valueOf(r4)     // Catch: java.lang.Throwable -> L8e
            r1.put(r2, r0)     // Catch: java.lang.Throwable -> L8e
            java.lang.String r1 = A05(r11)     // Catch: java.lang.Throwable -> L8e
            java.lang.String r0 = r11.A01     // Catch: java.lang.Throwable -> L8e
            boolean r0 = X.C12060fs.areEqual(r1, r0)     // Catch: java.lang.Throwable -> L8e
            if (r0 != 0) goto L4a
            r11.A01 = r1     // Catch: java.lang.Throwable -> L8e
            com.facebook.react.bridge.WritableNativeMap r2 = A00(r11)     // Catch: java.lang.Throwable -> L8e
            com.facebook.react.bridge.CxxCallbackImpl r1 = r11.A00     // Catch: java.lang.Throwable -> L8e
            if (r1 == 0) goto L4a
            java.lang.String r0 = "onControllerStateChanged"
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r2}     // Catch: java.lang.Throwable -> L8e
            r1.invoke(r0)     // Catch: java.lang.Throwable -> L8e
        L4a:
            android.os.Handler r10 = r11.A04     // Catch: java.lang.Throwable -> L8e
            java.lang.Object r9 = r11.A08     // Catch: java.lang.Throwable -> L8e
            r10.removeCallbacksAndMessages(r9)     // Catch: java.lang.Throwable -> L8e
            java.util.Collection r1 = r3.values()     // Catch: java.lang.Throwable -> L8e
            if (r1 == 0) goto L5e
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L8e
            if (r0 == 0) goto L5e
            goto L8c
        L5e:
            java.util.Iterator r1 = r1.iterator()     // Catch: java.lang.Throwable -> L8e
        L62:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L8e
            if (r0 == 0) goto L8c
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L8e
            horizonos.os.controllers.ControllersManager$ControllerInfo r0 = (horizonos.os.controllers.ControllersManager.ControllerInfo) r0     // Catch: java.lang.Throwable -> L8e
            boolean r0 = X.C14290kP.A03(r0)     // Catch: java.lang.Throwable -> L8e
            if (r0 != 0) goto L62
            long[] r7 = com.facebook.react.panelapp.InputModalityModule.A0E     // Catch: java.lang.Throwable -> L8e
            r6 = 2
            r5 = 0
        L78:
            r3 = r7[r5]     // Catch: java.lang.Throwable -> L8e
            X.0kq r2 = new X.0kq     // Catch: java.lang.Throwable -> L8e
            r2.<init>()     // Catch: java.lang.Throwable -> L8e
            long r0 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L8e
            long r0 = r0 + r3
            r10.postAtTime(r2, r9, r0)     // Catch: java.lang.Throwable -> L8e
            int r5 = r5 + 1
            if (r5 >= r6) goto L8c
            goto L78
        L8c:
            monitor-exit(r8)
            return
        L8e:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.InputModalityModule.A0M(int, horizonos.os.controllers.ControllersManager$ControllerInfo):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.AbstractC15080ly
    public final WritableMap getControllerState() {
        WritableNativeMap writableNativeMapA00;
        Object obj = this.A09;
        synchronized (obj) {
            if (this.A02) {
                writableNativeMapA00 = A00(this);
            } else {
                long j = this.A00;
                C12230gM c12230gMA06 = A06(this);
                Map map = (Map) c12230gMA06.first;
                boolean zBooleanValue = ((Boolean) c12230gMA06.second).booleanValue();
                synchronized (obj) {
                    A07(this, map, j, zBooleanValue);
                    writableNativeMapA00 = A00(this);
                }
            }
        }
        return writableNativeMapA00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0052  */
    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void initialize() {
        /*
            r8 = this;
            java.lang.Object r4 = r8.A09
            monitor-enter(r4)
            boolean r0 = r8.A02     // Catch: java.lang.Throwable -> L57
            if (r0 != 0) goto L55
            r7 = 1
            r8.A02 = r7     // Catch: java.lang.Throwable -> L57
            long r1 = r8.A00     // Catch: java.lang.Throwable -> L57
            monitor-exit(r4)
            r6 = 0
            horizonos.os.controllers.ControllersManager r5 = r8.A07     // Catch: java.lang.RuntimeException -> L48
            if (r5 == 0) goto L52
            java.util.concurrent.Executor r3 = r8.A0B     // Catch: java.lang.RuntimeException -> L48
            horizonos.os.controllers.ControllersManager$ControllerStatusListener r0 = r8.A06     // Catch: java.lang.RuntimeException -> L48
            boolean r0 = r5.addControllerStatusListener(r3, r0)     // Catch: java.lang.RuntimeException -> L48
            if (r0 != r7) goto L52
            X.0gM r0 = A06(r8)
            A r3 = r0.first
            java.util.Map r3 = (java.util.Map) r3
            B r0 = r0.second
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            monitor-enter(r4)
            A07(r8, r3, r1, r0)     // Catch: java.lang.Throwable -> L57
            java.lang.String r0 = A05(r8)     // Catch: java.lang.Throwable -> L57
            r8.A01 = r0     // Catch: java.lang.Throwable -> L57
            com.facebook.react.bridge.WritableNativeMap r2 = A00(r8)     // Catch: java.lang.Throwable -> L57
            com.facebook.react.bridge.CxxCallbackImpl r1 = r8.A00     // Catch: java.lang.Throwable -> L57
            if (r1 == 0) goto L55
            java.lang.String r0 = "onControllerStateChanged"
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r2}     // Catch: java.lang.Throwable -> L57
            r1.invoke(r0)     // Catch: java.lang.Throwable -> L57
            goto L55
        L48:
            r3 = move-exception
            java.lang.String r2 = "InputModalityModule"
            java.lang.String r1 = "Could not observe controller status"
            java.lang.Object[] r0 = new java.lang.Object[r6]
            X.AbstractC25841Lg.A09(r2, r1, r3, r0)
        L52:
            monitor-enter(r4)
            r8.A02 = r6     // Catch: java.lang.Throwable -> L57
        L55:
            monitor-exit(r4)
            return
        L57:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.InputModalityModule.initialize():void");
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        boolean z;
        this.A04.removeCallbacksAndMessages(null);
        synchronized (this.A09) {
            z = this.A02;
            this.A02 = false;
        }
        if (z) {
            try {
                ControllersManager controllersManager = this.A07;
                if (controllersManager != null) {
                    controllersManager.removeControllerStatusListener(this.A06);
                }
            } catch (RuntimeException e) {
                A08("unlisten", "Could not stop observing controller status", e);
            }
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public InputModalityModule(AbstractC05910Op abstractC05910Op) {
        this(abstractC05910Op, null);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    public /* synthetic */ InputModalityModule(AbstractC05910Op abstractC05910Op, Executor executor, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? null : executor);
    }
}
