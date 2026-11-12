package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC18390sy;
import X.AbstractC18720tf;
import X.AnonymousClass075;
import X.C12060fs;
import X.C1Hd;
import X.C1XU;
import X.C1Xd;
import X.C1ZV;
import X.C1ZW;
import X.C1ZX;
import X.C1ZY;
import X.C1ZZ;
import X.C25271Ia;
import X.C25281Ic;
import X.C25291Id;
import X.C28011Xc;
import X.C28021Xe;
import X.C28401Zc;
import X.C2RN;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Handler;
import android.util.Log;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.VrFocusManager;
import horizonos.app.world.WorldManager;
import java.util.concurrent.atomic.AtomicBoolean;

@ReactModule(name = "EnvironmentModule")
/* loaded from: classes.dex */
public final class EnvironmentCoreSDKModule extends AbstractC18390sy {
    public final VrFocusManager A00;
    public final C25271Ia<C28021Xe> A01;
    public final C25271Ia<C28401Zc> A02;
    public final AtomicBoolean A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EnvironmentCoreSDKModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        AbstractC05910Op abstractC05910Op2 = super.A01;
        AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op2);
        this.A02 = new C25271Ia<>(abstractC05910Op2, C25281Ic.A00);
        this.A01 = new C25271Ia<>(abstractC05910Op2, C25291Id.A00);
        this.A00 = new VrFocusManager();
        this.A03 = new AtomicBoolean(false);
        if (abstractC05910Op2.checkSelfPermission("horizonos.permission.READ_FOCUS_STATE") == 0 && this.A03.compareAndSet(false, true)) {
            try {
                this.A00.registerVrTopActivityListener(new VrFocusManager.VrTopActivityListener() { // from class: X.1D1
                    public final void onTopActivityChanged(String str, VrFocusManager.ImmersiveApp immersiveApp) {
                        C12060fs.A0P(str, 0);
                        AbstractC05910Op abstractC05910Op3 = ((AbstractC24531Cs) this.A00).A01;
                        AbstractC16150o7.A04(abstractC05910Op3, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                        if (!abstractC05910Op3.A0H()) {
                            ReactSoftExceptionLogger.A00("EnvironmentModule", new RuntimeException("Failed to emit onTopActivityChanged event, React instance is inactive"));
                            return;
                        }
                        WritableNativeMap writableNativeMap = new WritableNativeMap();
                        writableNativeMap.putString("newActivity", str);
                        abstractC05910Op3.A0G("onTopActivityChanged", writableNativeMap);
                    }
                }, (Handler) AnonymousClass075.A00.getValue());
            } catch (Exception e) {
                Log.e("EnvironmentModule", "Failed to register VrTopActivityListener", e);
            }
        }
    }

    private final PackageInfo A00() throws PackageManager.NameNotFoundException {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        PackageManager packageManager = abstractC05910Op.getPackageManager();
        PackageInfo packageInfo = null;
        if (packageManager != null) {
            try {
                packageInfo = packageManager.getPackageInfo("com.oculus.vrshell", 0);
                return packageInfo;
            } catch (PackageManager.NameNotFoundException e) {
                Log.e("EnvironmentModule", "Unable to find shell version information", e);
            }
        }
        return packageInfo;
    }

    @Override // X.AbstractC18390sy
    public final void clearScreen(ReadableMap readableMap) {
        Log.e("EnvironmentModule", "clearScreen is not implemented");
    }

    @Override // X.AbstractC18390sy
    public final String getShellOSVersionCode() throws PackageManager.NameNotFoundException {
        PackageInfo packageInfoA00 = A00();
        if (packageInfoA00 != null) {
            return String.valueOf(packageInfoA00.versionCode);
        }
        Log.w("EnvironmentModule", "Unable to find shell version code, providing 0 as a fallback.");
        return "0";
    }

    @Override // X.AbstractC18390sy
    public final String getShellOSVersionName() throws PackageManager.NameNotFoundException {
        String str;
        PackageInfo packageInfoA00 = A00();
        if (packageInfoA00 != null && (str = packageInfoA00.versionName) != null) {
            return str;
        }
        Log.w("EnvironmentModule", "Unable to find shell version name, providing 0.0.0 as a fallback.");
        return "0.0.0";
    }

    @Override // X.AbstractC18390sy
    public final String getTopActivity() {
        String topActivity;
        if (this.A03.get()) {
            VrFocusManager vrFocusManager = this.A00;
            if (vrFocusManager != null && (topActivity = vrFocusManager.getTopActivity()) != null) {
                return topActivity;
            }
        } else {
            Log.e("EnvironmentModule", "VrFocusManager is uninitialized when calling getTopActivity()");
        }
        return "";
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        if (this.A03.compareAndSet(true, false)) {
            try {
                this.A00.clearVrTopActivityListener();
            } catch (Exception e) {
                Log.w("EnvironmentModule", "Failed to unregister VrTopActivityListener", e);
            }
        }
        this.A02.A01();
        this.A01.A01();
    }

    @Override // X.AbstractC18390sy
    public final boolean isMrHomeWorldActive() {
        if (AbstractC18720tf.A00(81)) {
            AbstractC05910Op abstractC05910Op = super.A01;
            AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            WorldManager worldManager = (WorldManager) abstractC05910Op.getSystemService(WorldManager.class);
            if (worldManager == null) {
                Log.e("EnvironmentModule", "WorldManager null in isMrHomeWorldActive, returning default value of false");
            } else if (worldManager.getActiveWorldType() == 1) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.AbstractC18390sy
    public final void loadScene(ReadableMap readableMap) {
        String string;
        C28401Zc c28401Zc;
        int i;
        C28401Zc c28401Zc2;
        C1Hd<C2RN> c28011Xc;
        String strA0O;
        if (readableMap != null) {
            String string2 = readableMap.getString("type");
            if (string2 == null) {
                string2 = "cleared";
            }
            switch (string2.hashCode()) {
                case -1023368385:
                    if (string2.equals("object")) {
                        ReadableMap map = readableMap.getMap("source");
                        if (map == null || (string = map.getString("uri")) == null || string.length() == 0 || (c28401Zc = (C28401Zc) this.A02.A00()) == null) {
                            return;
                        }
                        i = 2;
                        c28401Zc.A08(new C1Xd(c28401Zc, string, i));
                        return;
                    }
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
                case 93818879:
                    if (string2.equals("black")) {
                        c28401Zc2 = (C28401Zc) this.A02.A00();
                        if (c28401Zc2 != null) {
                            c28011Xc = new C28011Xc(c28401Zc2);
                            c28401Zc2.A08(c28011Xc);
                            return;
                        }
                        return;
                    }
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
                case 106642994:
                    if (string2.equals("photo")) {
                        ReadableMap map2 = readableMap.getMap("source");
                        if (map2 == null || (string = map2.getString("uri")) == null || string.length() == 0) {
                            return;
                        }
                        float f = readableMap.hasKey("modulate") ? (float) readableMap.getDouble("modulate") : 1.0f;
                        float f2 = readableMap.hasKey("modulateSpeed") ? (float) readableMap.getDouble("modulateSpeed") : 0.0f;
                        C25271Ia<C28401Zc> c25271Ia = this.A02;
                        C28401Zc c28401Zc3 = (C28401Zc) c25271Ia.A00();
                        if (c28401Zc3 != null) {
                            c28401Zc3.A08(new C1ZV(c28401Zc3, f, f2));
                        }
                        c28401Zc = (C28401Zc) c25271Ia.A00();
                        if (c28401Zc != null) {
                            i = 1;
                            c28401Zc.A08(new C1Xd(c28401Zc, string, i));
                            return;
                        }
                        return;
                    }
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
                case 112202875:
                    if (string2.equals("video")) {
                        strA0O = AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not implemented");
                        break;
                    }
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
                case 856777644:
                    if (string2.equals("cleared")) {
                        c28401Zc2 = (C28401Zc) this.A02.A00();
                        if (c28401Zc2 != null) {
                            c28011Xc = new C1ZZ(c28401Zc2);
                            c28401Zc2.A08(c28011Xc);
                            return;
                        }
                        return;
                    }
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
                default:
                    throw new RuntimeException(AbstractC10410d4.A0O("loadScene(type = ", string2, ") is not supported"));
            }
        }
        strA0O = "loadScene(null) is not supported, doing nothing";
        Log.w("EnvironmentModule", strA0O);
    }

    @Override // X.AbstractC18390sy
    public final void setCenterControls(String str) {
        Log.e("EnvironmentModule", "setCenterControls is not implemented");
    }

    @Override // X.AbstractC18390sy
    public final void setCooperativeState(String str) {
        C12060fs.A0P(str, 0);
        int iHashCode = str.hashCode();
        if (iHashCode != -479984821) {
            if (iHashCode == 1137617595) {
                if (str.equals("immersive")) {
                    Log.e("EnvironmentModule", "EnvironmentCoreSDKModule::setCooperativeState(immersive) is not supported");
                    return;
                }
                return;
            } else if (iHashCode != 1686617758 || !str.equals("exclusive")) {
                return;
            }
        } else if (!str.equals("cooperative")) {
            return;
        }
        C28021Xe c28021Xe = (C28021Xe) this.A01.A00();
        if (c28021Xe != null) {
            c28021Xe.A08(new C1XU(c28021Xe, str));
        }
    }

    @Override // X.AbstractC18390sy
    public final void setInputVisible(boolean z) {
        C25271Ia<C28401Zc> c25271Ia = this.A02;
        C28401Zc c28401Zc = (C28401Zc) c25271Ia.A00();
        if (c28401Zc != null) {
            c28401Zc.A08(new C1ZX(c28401Zc, z));
        }
        C28401Zc c28401Zc2 = (C28401Zc) c25271Ia.A00();
        if (c28401Zc2 != null) {
            c28401Zc2.A08(new C1ZY(c28401Zc2, z));
        }
    }

    @Override // X.AbstractC18390sy
    public final void setSceneDim(double d, double d2) {
        Log.e("EnvironmentModule", "setSceneDim is not implemented");
    }

    @Override // X.AbstractC18390sy
    public final void setSceneVisibility(boolean z) {
        C28401Zc c28401Zc = (C28401Zc) this.A02.A00();
        if (c28401Zc != null) {
            c28401Zc.A08(new C1ZW(c28401Zc, z));
        }
    }

    @Override // X.AbstractC18390sy
    public final void setScreen(ReadableMap readableMap) {
        Log.e("EnvironmentModule", "setScreen is not implemented");
    }
}
