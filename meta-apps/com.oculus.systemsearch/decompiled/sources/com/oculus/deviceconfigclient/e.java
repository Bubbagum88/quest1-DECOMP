package com.oculus.deviceconfigclient;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.f;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class e extends f {
    private final Map f;

    public e(Context context) {
        this(context, new f.e());
    }

    private e(Context context, f.e eVar) {
        super(context, eVar);
        this.f = new HashMap();
        b();
    }

    private void b() {
        Object valueOf;
        Map map;
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(this.a.getAssets().open("params_default.txt")));
            boolean z = true;
            while (true) {
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        bufferedReader.close();
                        return;
                    }
                    if (z) {
                        if (!readLine.equals("DeviceConfig,params_default.txt,V1")) {
                            com.facebook.c.a.b.b("DeviceConfigClient", "Unexpected header '%s' for default param file", readLine);
                            bufferedReader.close();
                            return;
                        }
                        z = false;
                    } else if (!readLine.isEmpty()) {
                        String[] split = readLine.split("=", 2);
                        if (split.length != 2) {
                            com.facebook.c.a.b.b("DeviceConfigClient", "Incorrect default format for param '%s'", readLine);
                        } else {
                            String str = split[0];
                            String str2 = split[1];
                            com.facebook.f.b.a aVar = (com.facebook.f.b.a) this.b.get(str);
                            if (aVar == null) {
                                com.facebook.c.a.b.b("DeviceConfigClient", "Can't set default for unknown param '%s'", str);
                            } else {
                                int i = aVar.g;
                                if (i == 1) {
                                    valueOf = Boolean.valueOf(Boolean.parseBoolean(str2));
                                    map = this.f;
                                } else if (i == 2) {
                                    valueOf = Long.valueOf(Long.parseLong(str2));
                                    map = this.f;
                                } else if (i == 3) {
                                    this.f.put(str, str2);
                                } else if (i != 4) {
                                    try {
                                        com.facebook.c.a.b.b("DeviceConfigClient", "Unsupported param type %s", Integer.valueOf(i));
                                    } catch (NumberFormatException unused) {
                                        com.oculus.deviceconfigclient.shared.a.c(this.a, String.format("Cannot convert default value '%s' to type %s", str2, Integer.valueOf(i)), str);
                                    }
                                } else {
                                    valueOf = Double.valueOf(Double.parseDouble(str2));
                                    map = this.f;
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
            com.oculus.deviceconfigclient.shared.a.d(this.a, "IOException while reading default params file", "params_default.txt");
        }
    }

    public final boolean a(String str) {
        return m(str);
    }

    public final double b(String str) {
        return n(str);
    }

    public final long c(String str) {
        return o(str);
    }

    public final String d(String str) {
        return p(str);
    }

    public final boolean e(String str) {
        return q(str);
    }

    public final double f(String str) {
        return r(str);
    }

    public final long g(String str) {
        return s(str);
    }

    public final String h(String str) {
        return t(str);
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Boolean i(String str) {
        Object obj = this.f.get(str);
        return obj instanceof Boolean ? (Boolean) obj : c;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Double j(String str) {
        Object obj = this.f.get(str);
        return obj instanceof Double ? (Double) obj : d;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final Long k(String str) {
        Object obj = this.f.get(str);
        return obj instanceof Long ? (Long) obj : e;
    }

    @Override // com.oculus.deviceconfigclient.f
    protected final String l(String str) {
        Object obj = this.f.get(str);
        return obj instanceof String ? (String) obj : com.oculus.d.a.a.e;
    }
}
