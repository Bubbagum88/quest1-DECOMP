package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC11720tM;
import X.AnonymousClass000;
import X.C0QP;
import X.C0YK;
import android.content.res.AssetManager;
import android.util.Log;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.FrameCommandBuilder;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;

@ReactModule(name = "AudioModule")
/* loaded from: classes.dex */
public final class AudioModule extends AbstractC11720tM {
    public final HashMap A00;
    public final FrameCommandChannel A01;
    public final HashMap A02;

    @Override // X.AbstractC11720tM
    public final void createAudio(String str, ReadableMap readableMap) {
        C0YK A00 = A00(readableMap, null);
        this.A02.put(str, A00);
        if (A00.A05) {
            A02(A00, str);
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AudioModule";
    }

    @Override // X.AbstractC11720tM
    public final void playOneShot(ReadableMap readableMap) {
        A02(A00(readableMap, null), null);
    }

    @Override // X.AbstractC11720tM
    public final void setEnvironmentalParams(ReadableMap readableMap) {
    }

    @Override // X.AbstractC11720tM
    public final void unload(ReadableMap readableMap) {
    }

    private C0YK A00(ReadableMap readableMap, C0YK c0yk) {
        if (c0yk == null) {
            c0yk = new C0YK(this);
        }
        if (readableMap != null) {
            ReadableMap map = readableMap.getMap("source");
            if (map != null) {
                c0yk.A04 = A01(map);
            }
            if (!c0yk.A07) {
                ReadableArray array = readableMap.getArray(TooltipDefinition.TOOLTIP_POSITION_KEY);
                if (array != null && array.size() >= 3) {
                    c0yk.A00 = (float) array.getDouble(0);
                    c0yk.A01 = (float) array.getDouble(1);
                    c0yk.A02 = (float) array.getDouble(2);
                }
                c0yk.A06 = readableMap.hasKey("is3d") ? readableMap.getBoolean("is3d") : c0yk.A06;
                c0yk.A08 = readableMap.hasKey("loop") ? readableMap.getBoolean("loop") : c0yk.A08;
                c0yk.A09 = readableMap.hasKey("muted") ? readableMap.getBoolean("muted") : c0yk.A09;
                c0yk.A05 = readableMap.hasKey("autoPlay") ? readableMap.getBoolean("autoPlay") : c0yk.A05;
                c0yk.A03 = readableMap.hasKey("volume") ? (float) readableMap.getDouble("volume") : c0yk.A03;
            }
        }
        return c0yk;
    }

    private String A01(ReadableMap readableMap) {
        String str;
        if (readableMap.hasKey("id")) {
            str = readableMap.getString("id");
        } else if (readableMap.hasKey("uri")) {
            str = readableMap.getString("uri");
            if (str != null && !str.startsWith("http:") && !str.startsWith("https:") && !str.startsWith("file:") && !str.startsWith("apk:")) {
                String str2 = str;
                AssetManager assets = AbstractC01330Di.A06(this).getAssets();
                if (str.startsWith("assets/")) {
                    str2 = str.substring(7);
                }
                boolean z = false;
                try {
                    InputStream open = assets.open(str2);
                    if (open != null) {
                        z = true;
                        open.close();
                    }
                } catch (IOException unused) {
                }
                if (z) {
                    str = String.format("apk:///%s", str);
                }
            }
        } else {
            str = null;
        }
        HashMap hashMap = this.A00;
        return hashMap.containsKey(str) ? (String) hashMap.get(str) : str;
    }

    private void A02(C0YK c0yk, String str) {
        FrameCommandChannel frameCommandChannel;
        String obj;
        String str2 = c0yk.A04;
        if (str2 == null || str2.length() == 0) {
            Log.w("AudioModule", String.format("The audio source for '%s' is empty!", str));
            return;
        }
        if (c0yk.A07) {
            frameCommandChannel = this.A01;
            frameCommandChannel.sendCommand(AnonymousClass000.A0P(str2, AnonymousClass000.A0g("env audio ")));
            obj = String.format("env audioVolume %f", Float.valueOf(c0yk.A03));
        } else {
            FrameCommandBuilder frameCommandBuilder = new FrameCommandBuilder("audio play");
            frameCommandBuilder.stringArg(str2);
            if (str != null) {
                frameCommandBuilder.stringArg("id");
                frameCommandBuilder.stringArg(str);
            }
            if (c0yk.A06) {
                frameCommandBuilder.stringArg(TooltipDefinition.TOOLTIP_POSITION_KEY);
                frameCommandBuilder.floatArg(c0yk.A00);
                frameCommandBuilder.floatArg(c0yk.A01);
                frameCommandBuilder.floatArg(c0yk.A02);
                frameCommandBuilder.stringArg("attenuation");
                frameCommandBuilder.stringArg("none");
            }
            frameCommandBuilder.stringArg("volume");
            frameCommandBuilder.floatArg(c0yk.A03);
            if (c0yk.A08) {
                frameCommandBuilder.stringArg("loop");
                frameCommandBuilder.booleanArg(true);
            }
            frameCommandChannel = this.A01;
            obj = frameCommandBuilder.mBuilder.toString();
        }
        frameCommandChannel.sendCommand(obj);
    }

    @Override // X.AbstractC11720tM
    public final void play(String str, ReadableMap readableMap) {
        C0YK c0yk = (C0YK) this.A02.get(str);
        A00(readableMap, c0yk);
        A02(c0yk, str);
    }

    @Override // X.AbstractC11720tM
    public final void playEnvironmental(ReadableMap readableMap) {
        C0YK c0yk = new C0YK(this);
        c0yk.A07 = true;
        A00(readableMap, c0yk);
        A02(c0yk, null);
    }

    @Override // X.AbstractC11720tM
    public final void setParams(String str, ReadableMap readableMap) {
        C0YK c0yk = (C0YK) this.A02.get(str);
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        float f2 = c0yk == null ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : c0yk.A03;
        A00(readableMap, c0yk);
        if (str == null || str.length() <= 0) {
            return;
        }
        float f3 = c0yk.A03;
        if (f3 != f2) {
            FrameCommandChannel frameCommandChannel = this.A01;
            FrameCommandBuilder frameCommandBuilder = new FrameCommandBuilder("audio param");
            frameCommandBuilder.stringArg(str);
            frameCommandBuilder.stringArg("volume");
            if (!c0yk.A09) {
                f = f3;
            }
            frameCommandBuilder.floatArg(f);
            frameCommandChannel.sendCommand(frameCommandBuilder.mBuilder.toString());
        }
    }

    @Override // X.AbstractC11720tM
    public final void stop(String str) {
        this.A01.sendCommand(AnonymousClass000.A0P(str, AnonymousClass000.A0g("audio stop ")));
    }

    @Override // X.AbstractC11720tM
    public final void stopEnvironmental() {
        this.A01.sendCommand("env audio none");
    }

    public AudioModule(C0QP c0qp, FrameCommandChannel frameCommandChannel) {
        super(c0qp);
        this.A01 = frameCommandChannel;
        this.A02 = AnonymousClass000.A0j();
        HashMap A0j = AnonymousClass000.A0j();
        this.A00 = A0j;
        A0j.put("sfx_back", "close1");
        A0j.put("sfx_hover", "hover1");
        A0j.put("sfx_release_main", "select1");
        A0j.put("sfx_scroll", "scroll1");
        A0j.put("ui_select_neg_m", "select3");
        A0j.put("ui_success_01", "success1");
    }

    @Override // X.AbstractC11720tM
    public final void destroy(String str) {
        stop(str);
        this.A02.remove(str);
    }

    @Override // X.AbstractC11720tM
    public final void load(ReadableMap readableMap, Callback callback) {
        this.A01.sendCommand(AnonymousClass000.A0P(A01(readableMap), AnonymousClass000.A0g("audioPreload ")));
        if (callback != null) {
            callback.invoke(new Object[0]);
        }
    }
}
