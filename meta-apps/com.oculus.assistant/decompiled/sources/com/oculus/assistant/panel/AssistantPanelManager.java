package com.oculus.assistant.panel;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass004;
import X.C012309e;
import X.C02940Rv;
import X.C03180Uf;
import X.C05420dw;
import X.C09740po;
import X.C09920qD;
import X.C0Hx;
import X.C0LX;
import X.C0RL;
import X.C0S9;
import X.C0SA;
import X.C0VQ;
import X.C0Z0;
import X.C0Z5;
import X.C0Z7;
import X.C0ZJ;
import X.C0ZK;
import X.C0ZV;
import X.C0bF;
import X.InterfaceC010608g;
import android.content.Intent;
import android.database.Cursor;
import android.database.CursorIndexOutOfBoundsException;
import android.net.Uri;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Messenger;
import android.os.Process;
import com.facebook.debug.tracer.Tracer;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.R;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.guardianutil.GuardianUtil;
import com.oculus.assistant.panel.AssistantPanelManager;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AssistantPanelManager extends Handler {
    public static C0Z7 A00;
    public static C0Z0 A01;
    public static boolean A02;
    public static String A03;
    public static final Uri A04;
    public static final Uri A05;
    public static final Handler A06;
    public static final Messenger A07;
    public static final C03180Uf A08;
    public static final C03180Uf A09;
    public static final AssistantPanelManager A0A;
    public static final Runnable A0B;
    public static final HashMap A0C;
    public static final Uri A0D;
    public static final Uri A0E;
    public static final HandlerThread A0F;
    public static final Object A0G;

    public static /* synthetic */ void A05(AssistantPanelManager assistantPanelManager, final C0Z0 c0z0) {
        C0Z0 c0z02;
        C0Z5 c0z5;
        C02940Rv.A07(c0z0, 0);
        if (c0z0.A08() && !C05420dw.A00.A00.getBoolean("disableo_attn_message_truncation_war", false) && !c0z0.A0H.has("xml")) {
            C0LX.A0F("AssistantPanelManager", AnonymousClass000.A0E(c0z0.A03(), AnonymousClass000.A0O("Attention message with no content suppressed. JSON: ")));
            return;
        }
        if (!c0z0.A0H.has("xml") && (c0z02 = A01) != null && (c0z5 = c0z02.A01) != null) {
            c0z0.A06(c0z5);
        }
        if (C05420dw.A00.A00.getBoolean("enable_attention_view_v2", false)) {
            c0z0.A04 = C0ZJ.ATTENTION_SYSTEM_V2;
        }
        if (C02940Rv.A0D(c0z0.A0D, "SUCCESS")) {
            return;
        }
        if (c0z0.A02 != null) {
            c0z0.A05 = C0S9.A0Q();
        }
        if (GuardianUtil.isPassThroughOnDemandActive()) {
            C0LX.A0F("AssistantPanelManager", "Showing notification since passthrough is enabled");
            A06(c0z0);
            return;
        }
        Tracer.A02("showAttentionSystem");
        try {
            Looper myLooper = Looper.myLooper();
            Handler handler = A06;
            if (!C02940Rv.A0D(myLooper, handler.getLooper())) {
                handler.post(new Runnable() { // from class: X.0ZZ
                    public static final String __redex_internal_original_name = "AssistantPanelManager$showAttentionSystem$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AssistantPanelManager.A05(AssistantPanelManager.A0A, C0Z0.this);
                    }
                });
            } else if (A02 || !assistantPanelManager.A0D()) {
                C0LX.A0F("AssistantPanelManager", "not showing the atten system since it's been suppressed");
            } else {
                String str = c0z0.A0D;
                if (str != null && str.length() != 0 && c0z0.A03 == null) {
                    C0LX.A0F("AssistantPanelManager", "AttenSystemBuilder had state but no state icon");
                    c0z0.A04();
                }
                A01 = c0z0;
                JSONObject A032 = c0z0.A03();
                C0LX.A0F("AssistantPanelManager", AnonymousClass000.A0D(A032, "Showing atten system, JSON: ", AnonymousClass000.A0L()));
                Intent A033 = SystemUXUtil.A03("show-attention");
                try {
                    A033.putExtra("data", A032.toString());
                } catch (JSONException e) {
                    C0LX.A0M("AssistantPanelManager", e.getMessage(), e);
                }
                C0Hx.A00().sendBroadcast(A033);
                InterfaceC010608g interfaceC010608g = c0z0.A0G;
                if (interfaceC010608g != null) {
                    interfaceC010608g.A3d(c0z0.A0B);
                }
            }
        } finally {
            Tracer.A00();
        }
    }

    public final void A0B(C0VQ c0vq, boolean z) {
        C02940Rv.A07(c0vq, 0);
        try {
            JSONObject A0W = C0SA.A0W();
            A0W.put("data", c0vq.getJson());
            A0W.put("type", c0vq.getDialogType());
            A0W.put("clear-dialog-stack", z);
            Intent A032 = SystemUXUtil.A03("show");
            A032.putExtra("data", A0W.toString());
            C0Hx.A00().sendBroadcast(A032);
        } catch (JSONException e) {
            C0LX.A0M("AssistantPanelManager", e.getMessage(), e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0081, code lost:
    
        if (r5.equals("primary") != false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0083, code lost:
    
        A04();
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00c4, code lost:
    
        if (r5.equals(r0) == false) goto L25;
     */
    @Override // android.os.Handler
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void handleMessage(android.os.Message r5) {
        /*
            r4 = this;
            r0 = 0
            X.C02940Rv.A07(r5, r0)
            super.handleMessage(r5)
            int r1 = r5.what
            r0 = 1
            java.lang.String r4 = "id"
            java.lang.String r3 = ""
            java.lang.String r2 = "action"
            if (r1 == r0) goto L49
            r0 = 2
            if (r1 != r0) goto Lc7
            android.os.Bundle r0 = r5.getData()
            java.lang.String r2 = r0.getString(r2, r3)
            java.lang.String r1 = r0.getString(r4, r3)
            X.C02940Rv.A03(r1)
            X.C02940Rv.A03(r2)
            X.0Uf r0 = com.oculus.assistant.panel.AssistantPanelManager.A08
            X.0TR r3 = new X.0TR
            r3.<init>()
            java.util.concurrent.CopyOnWriteArraySet r0 = r0.A01
            java.util.Iterator r2 = r0.iterator()
        L34:
            r1 = 0
        L35:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto Lc7
            java.lang.Object r0 = r2.next()
            boolean r0 = r3.A5n(r0)
            if (r1 != 0) goto L47
            if (r0 == 0) goto L34
        L47:
            r1 = 1
            goto L35
        L49:
            android.os.Bundle r1 = r5.getData()
            java.lang.String r5 = r1.getString(r2, r3)
            java.lang.String r4 = r1.getString(r4, r3)
            java.lang.String r0 = "extras"
            android.os.Bundle r2 = r1.getBundle(r0)
            X.C02940Rv.A03(r4)
            X.C02940Rv.A03(r5)
            int r1 = X.C0SA.A00()
            r0 = 4
            if (r1 >= r0) goto L86
            int r1 = r5.hashCode()
            r0 = -1174796206(0xffffffffb9fa0852, float:-4.7689915E-4)
            if (r1 == r0) goto Lbe
            r0 = -817598092(0xffffffffcf447174, float:-3.2957696E9)
            if (r1 == r0) goto Lbb
            r0 = -314765822(0xffffffffed3d0e02, float:-3.65685E27)
            if (r1 != r0) goto L86
            java.lang.String r0 = "primary"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L86
        L83:
            A04()
        L86:
            java.util.HashMap r1 = com.oculus.assistant.panel.AssistantPanelManager.A0C
            boolean r0 = r1.containsKey(r4)
            if (r0 == 0) goto L99
            java.lang.Object r0 = r1.get(r4)
            X.0VQ r0 = (X.C0VQ) r0
            if (r0 == 0) goto L99
            r0.onDialogResult(r4, r5, r2)
        L99:
            X.0Uf r0 = com.oculus.assistant.panel.AssistantPanelManager.A09
            X.0V8 r3 = new X.0V8
            r3.<init>()
            java.util.concurrent.CopyOnWriteArraySet r0 = r0.A01
            java.util.Iterator r2 = r0.iterator()
        La6:
            r1 = 0
        La7:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto Lc7
            java.lang.Object r0 = r2.next()
            boolean r0 = r3.A5n(r0)
            if (r1 != 0) goto Lb9
            if (r0 == 0) goto La6
        Lb9:
            r1 = 1
            goto La7
        Lbb:
            java.lang.String r0 = "secondary"
            goto Lc0
        Lbe:
            java.lang.String r0 = "tertiary"
        Lc0:
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L83
            goto L86
        Lc7:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.panel.AssistantPanelManager.handleMessage(android.os.Message):void");
    }

    static {
        AssistantPanelManager assistantPanelManager = new AssistantPanelManager();
        A0A = assistantPanelManager;
        A05 = C0RL.A00("content://com.oculus.vrshell.assistant/status");
        A0E = C0RL.A00("content://com.oculus.common.navigation/PREF_ACTIVE_PANEL_KEY");
        A0D = C0RL.A00("content://com.oculus.common.navigation/PREF_ACTIVE_APP_KEY");
        A04 = C0RL.A00("content://com.oculus.common.navigation/primaryPackage");
        A0B = new Runnable() { // from class: X.0Ze
            public static final String __redex_internal_original_name = "AssistantPanelManager$clearCacheRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                AssistantPanelManager.A01();
            }
        };
        HandlerThread handlerThread = new HandlerThread("ShowAttentionSystem");
        A0F = handlerThread;
        A0G = new Object();
        handlerThread.start();
        Handler handler = new Handler(handlerThread.getLooper());
        A06 = handler;
        handler.post(new Runnable() { // from class: X.0Zd
            public static final String __redex_internal_original_name = "AssistantPanelManager$1";

            @Override // java.lang.Runnable
            public final void run() {
                Process.setThreadPriority(-4);
            }
        });
        A09 = new C03180Uf();
        A08 = new C03180Uf();
        A0C = AnonymousClass000.A0T();
        A07 = new Messenger(assistantPanelManager);
    }

    public static final C0Z7 A00() {
        C0Z7 c0z7;
        Tracer.A02("getPanelState");
        try {
            try {
                synchronized (A0G) {
                    if (A00 == null) {
                        Tracer.A02("cachePanelState");
                        try {
                            try {
                                C0Z7 c0z72 = new C0Z7(null, false, false, false, false);
                                if (C0SA.A00() < 9 || C0Hx.A00().checkSelfPermission("com.oculus.common.navigation.PERMISSION") != 0) {
                                    C0LX.A0F("AssistantPanelManager", "Using old status system, new provider is not available.");
                                    boolean z = !C0bF.A04();
                                    int i = z ? 1 : 3;
                                    Cursor query = C0Hx.A00().getContentResolver().query(A05, null, null, null, null);
                                    if (query != null) {
                                        if (query.moveToFirst()) {
                                            if (query.getInt(0) == 1) {
                                                z = true;
                                            }
                                            if (query.getColumnCount() > 1) {
                                                i = query.getInt(1) != 1 ? 1 : 3;
                                            }
                                        }
                                        query.close();
                                    }
                                    c0z72 = new C0ZK(z, i);
                                } else {
                                    C0LX.A0F("AssistantPanelManager", "Using navigation status system.");
                                    Cursor query2 = C0Hx.A00().getContentResolver().query(A04, null, null, null, null);
                                    if (query2 != null) {
                                        if (query2.moveToFirst()) {
                                            c0z72 = new C0Z7(query2.getString(0), C0S9.A1N(query2.getInt(3), 1), C0S9.A1N(query2.getInt(4), 1), C0S9.A1N(query2.getInt(2), 1), C0S9.A1N(query2.getInt(1), 1));
                                        }
                                        query2.close();
                                    }
                                }
                                Handler handler = A06;
                                Runnable runnable = A0B;
                                handler.removeCallbacks(runnable);
                                handler.postDelayed(runnable, 5000L);
                                A00 = c0z72;
                            } finally {
                            }
                        } catch (NullPointerException e) {
                            C0LX.A0M("AssistantPanelManager", AnonymousClass002.A02("Error while caching PanelState: ", e.getMessage()), e);
                        }
                        Tracer.A00();
                    }
                    c0z7 = A00;
                }
            } finally {
            }
        } catch (NullPointerException e2) {
            C0LX.A0M("AssistantPanelManager", AnonymousClass002.A02("Error while getting PanelState: ", e2.getMessage()), e2);
            c0z7 = null;
        }
        return c0z7;
    }

    public static final void A01() {
        synchronized (A0G) {
            A06.removeCallbacks(A0B);
            A00 = null;
        }
    }

    public static final void A02() {
        A06.post(new Runnable() { // from class: X.0T0
            public static final String __redex_internal_original_name = "AssistantPanelManager$hideAttentionSystem$1";

            @Override // java.lang.Runnable
            public final void run() {
                C0Hx.A00().sendBroadcast(SystemUXUtil.A03("hide-attention"));
                AssistantPanelManager.A01 = null;
            }
        });
    }

    public static final void A03() {
        A06.post(new Runnable() { // from class: X.0Tm
            public static final String __redex_internal_original_name = "AssistantPanelManager$hideAttentionSystemInstant$1";

            @Override // java.lang.Runnable
            public final void run() {
                C0Hx.A00().sendBroadcast(SystemUXUtil.A03("hide-attention-instant"));
                AssistantPanelManager.A01 = null;
            }
        });
    }

    public static final void A04() {
        C0Hx.A00().sendBroadcast(SystemUXUtil.A03("hide"));
    }

    public static final void A06(C0Z0 c0z0) {
        int i;
        int i2;
        String str;
        if ("IDLE".equals(c0z0.A0D)) {
            i = R.drawable.ic_voice_assistant;
            i2 = R.string.notif_title_general;
            String str2 = c0z0.A0C;
            if (str2 != null && str2.length() != 0) {
                A03 = c0z0.A0C;
            }
            str = A03;
        } else {
            i = R.drawable.ic_stat_listening;
            i2 = R.string.notif_title_transcribing;
            str = c0z0.A0C;
        }
        C09740po.A00.logAttentionSystem("showNotification");
        C09920qD.A00(C0Hx.A00(), str, 1005, i2, i);
    }

    public static final void A07(final boolean z) {
        A06.post(new Runnable() { // from class: X.0Zf
            public static final String __redex_internal_original_name = "AssistantPanelManager$suppressAttentionSystem$1";

            @Override // java.lang.Runnable
            public final void run() {
                AssistantPanelManager.A02 = z;
            }
        });
    }

    public final List A09() {
        Uri uri = A0E;
        C02940Rv.A04(uri);
        Cursor cursor = null;
        if (C0Hx.A00().checkSelfPermission("com.oculus.common.navigation.PERMISSION") != 0) {
            C0LX.A0G("AssistantPanelManager", "Permission com.oculus.common.navigation.PERMISSION is missing");
        } else {
            Cursor query = C0Hx.A00().getContentResolver().query(uri, null, null, null, null);
            if (query != null) {
                query.moveToFirst();
                cursor = query;
            }
        }
        ArrayList arrayList = new ArrayList(C012309e.A00);
        if (cursor != null && cursor.getCount() != 0 && cursor.moveToFirst()) {
            try {
                String string = cursor.getString(0);
                C02940Rv.A03(string);
                while (true) {
                    arrayList.add(string);
                    if (!cursor.moveToNext()) {
                        break;
                    }
                    string = cursor.getString(0);
                    C02940Rv.A03(string);
                }
            } catch (CursorIndexOutOfBoundsException e) {
                StringBuilder A0O = AnonymousClass000.A0O("get active panel exception: ");
                A0O.append(e.getMessage());
                A0O.append("  \n ");
                C0LX.A0G("AssistantPanelManager", AnonymousClass000.A0E(e.getStackTrace(), A0O));
            }
        }
        if (cursor != null) {
            cursor.close();
        }
        return arrayList;
    }

    public final void A0C(final C0ZV c0zv) {
        Tracer.A02("showCaption");
        try {
            Looper myLooper = Looper.myLooper();
            Handler handler = A06;
            if (C02940Rv.A0D(myLooper, handler.getLooper())) {
                try {
                    Intent A032 = SystemUXUtil.A03("show-caption");
                    JSONObject A0W = C0SA.A0W();
                    String str = c0zv.A03;
                    if (str != null) {
                        A0W.put("caption", str);
                    }
                    Double d = c0zv.A01;
                    if (d != null) {
                        A0W.put("caption_text_size", d.doubleValue());
                    }
                    String str2 = c0zv.A05;
                    if (str2 != null) {
                        A0W.put("caption_text_color", str2);
                    }
                    String str3 = c0zv.A04;
                    if (str3 != null) {
                        A0W.put("caption_bg_color", str3);
                    }
                    String str4 = c0zv.A06;
                    if (str4 != null) {
                        A0W.put("caption_window_color", str4);
                    }
                    Integer num = c0zv.A02;
                    if (num != null) {
                        A0W.put(TraceFieldType.Duration, num.intValue());
                    }
                    Boolean bool = c0zv.A00;
                    if (bool != null) {
                        A0W.put("hit-testable", bool.booleanValue());
                    }
                    A032.putExtra("data", A0W.toString());
                    C0Hx.A00().sendBroadcast(A032);
                } catch (JSONException e) {
                    C0LX.A0M("AssistantPanelManager", e.getMessage(), e);
                }
            } else {
                handler.post(new Runnable() { // from class: X.0Za
                    public static final String __redex_internal_original_name = "AssistantPanelManager$showCaption$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AssistantPanelManager.A0A.A0C(C0ZV.this);
                    }
                });
            }
        } finally {
            Tracer.A00();
        }
    }

    public AssistantPanelManager() {
        super(Looper.getMainLooper());
    }

    public static final boolean A08() {
        String A022 = C0bF.A02();
        if (A022 != null) {
            return AnonymousClass004.A05(A022, "com.oculus.vrshell") || AnonymousClass004.A05(A022, "com.oculus.shellenv");
        }
        return false;
    }

    public final void A0A() {
        Looper myLooper = Looper.myLooper();
        Handler handler = A06;
        if (!C02940Rv.A0D(myLooper, handler.getLooper())) {
            handler.post(new Runnable() { // from class: X.0Zc
                public static final String __redex_internal_original_name = "AssistantPanelManager$showInitializingBubble$1";

                @Override // java.lang.Runnable
                public final void run() {
                    AssistantPanelManager.A0A.A0A();
                }
            });
            return;
        }
        C09740po.A00.logAttentionSystem("showInitializingBubble");
        C0Z0 A002 = C0Z0.A00();
        A002.A0D = "INITIALIZING";
        C0Z0.A01(A002, 15000);
        A05(this, A002);
    }

    public final boolean A0D() {
        C0Z7 A002 = A00();
        return (A002 != null && A002.A01()) || SystemUXUtil.A00("com.oculus.vrshell.assistant_shell_version", "com.oculus.vrshell") >= 1;
    }
}
