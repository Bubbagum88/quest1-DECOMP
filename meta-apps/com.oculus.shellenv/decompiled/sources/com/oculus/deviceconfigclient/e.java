package com.oculus.deviceconfigclient;

import android.content.Context;
import com.oculus.deviceconfigclient.f;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class e extends f {
    private final Map g;

    public e(Context context) {
        this(context, new f.e());
    }

    private e(Context context, f.e eVar) {
        super(context, eVar);
        this.g = new HashMap();
        d();
        b();
    }

    private void d() {
        Object valueOf;
        Map map;
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(this.b.getAssets().open("params_default.txt")));
            boolean z = true;
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        bufferedReader.close();
                        return;
                    }
                    if (z) {
                        if (readLine.startsWith("@generated")) {
                            continue;
                        } else {
                            if (!readLine.equals("DeviceConfig,params_default.txt,V1")) {
                                com.oculus.deviceconfigclient.shared.a.c.e(this.b, "Unexpected header in param defaults file : <" + readLine + ">", "params_default.txt");
                                bufferedReader.close();
                                return;
                            }
                            z = false;
                        }
                    } else if (!readLine.isEmpty()) {
                        String[] split = readLine.split("=", 2);
                        if (split.length != 2) {
                            com.facebook.a.a.b.b("DeviceConfigClient", "Incorrect default format for param '%s'", readLine);
                        } else {
                            String str = split[0];
                            String str2 = split[1];
                            com.facebook.mobileconfig.b.a aVar = (com.facebook.mobileconfig.b.a) this.c.get(str);
                            if (aVar == null) {
                                com.facebook.a.a.b.b("DeviceConfigClient", "Can't set default for unknown param '%s'", str);
                            } else {
                                int i = aVar.d;
                                if (i == 1) {
                                    valueOf = Boolean.valueOf(Boolean.parseBoolean(str2));
                                    if (f99a) {
                                        com.facebook.a.a.b.a("DeviceConfigClient", "Set boolean default value '%s' for param '%s'", valueOf, str);
                                    }
                                    map = this.g;
                                } else if (i == 2) {
                                    valueOf = Long.valueOf(Long.parseLong(str2));
                                    if (f99a) {
                                        com.facebook.a.a.b.a("DeviceConfigClient", "Set long default value '%s' for param '%s'", valueOf, str);
                                    }
                                    map = this.g;
                                } else if (i == 3) {
                                    if (f99a) {
                                        com.facebook.a.a.b.a("DeviceConfigClient", "Set string default value '%s' for param '%s'", str2, str);
                                    }
                                    this.g.put(str, str2);
                                } else if (i != 4) {
                                    try {
                                        com.facebook.a.a.b.b("DeviceConfigClient", "Unsupported param type %s", Integer.valueOf(i));
                                    } catch (NumberFormatException unused) {
                                        com.oculus.deviceconfigclient.shared.a.c.c(this.b, String.format("Cannot convert default value '%s' to type %s", str2, Integer.valueOf(i)), str);
                                    }
                                } else {
                                    valueOf = Double.valueOf(Double.parseDouble(str2));
                                    if (f99a) {
                                        com.facebook.a.a.b.a("DeviceConfigClient", "Set double default value '%s' for param '%s'", valueOf, str);
                                    }
                                    map = this.g;
                                }
                                map.put(str, valueOf);
                            }
                        }
                    }
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused2) {
                    }
                    throw th;
                }
            }
        } catch (IOException unused3) {
            com.oculus.deviceconfigclient.shared.a.c.d(this.b, "IOException while reading default params file", "params_default.txt");
        }
    }

    public final boolean a(String str) {
        return j(str);
    }

    public final double b(String str) {
        return k(str);
    }

    public final long c(String str) {
        return l(str);
    }

    public final String d(String str) {
        return m(str);
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final int e(String str) {
        Object obj = this.g.get(str);
        return obj instanceof Boolean ? f.g.f106a : obj instanceof Long ? f.g.b : obj instanceof Double ? f.g.c : obj instanceof String ? f.g.d : f.g.e;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Boolean f(String str) {
        Object obj = this.g.get(str);
        return obj instanceof Boolean ? (Boolean) obj : d;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Double g(String str) {
        Object obj = this.g.get(str);
        return obj instanceof Double ? (Double) obj : e;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Long h(String str) {
        Object obj = this.g.get(str);
        return obj instanceof Long ? (Long) obj : f;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final String i(String str) {
        Object obj = this.g.get(str);
        return obj instanceof String ? (String) obj : "";
    }
}
