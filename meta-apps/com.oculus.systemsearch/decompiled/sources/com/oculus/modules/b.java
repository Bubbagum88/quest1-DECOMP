package com.oculus.modules;

import com.oculus.deviceconfigclient.d;
import com.oculus.modules.codegen.DeviceConfigModule;
import java.util.Arrays;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class b extends com.oculus.deviceconfigclient.d {
    final /* synthetic */ boolean a;
    final /* synthetic */ DeviceConfigModuleImpl b;

    b(DeviceConfigModuleImpl deviceConfigModuleImpl, boolean z) {
        this.b = deviceConfigModuleImpl;
        this.a = z;
    }

    @Override // com.oculus.deviceconfigclient.d
    public final int a(String str, Object obj, Object obj2) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("paramName", str);
            jSONObject.put("previousValue", obj);
            jSONObject.put("newValue", obj2);
        } catch (JSONException unused) {
        }
        this.b.emitOnSubscriptionParamChanged(jSONObject);
        return d.a.b;
    }

    @Override // com.oculus.deviceconfigclient.d
    public final void a() {
        this.b.emitOnSubscriptionSuccess("\"success\"");
    }

    @Override // com.oculus.deviceconfigclient.d
    public final void a(String str) {
        this.b.emitOnSubscriptionFailure("\"" + str + "\"");
    }

    @Override // com.oculus.deviceconfigclient.d
    public final void a(String[] strArr) {
        DeviceConfigModule.a aVar = new DeviceConfigModule.a();
        aVar.a = Arrays.asList(strArr);
        this.b.emitOnSubscriptionPrefetched(aVar);
    }

    @Override // com.oculus.deviceconfigclient.d
    public final boolean b() {
        return this.a;
    }
}
