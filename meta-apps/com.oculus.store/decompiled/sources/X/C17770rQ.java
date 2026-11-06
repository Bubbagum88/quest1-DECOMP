package X;

import android.accounts.Account;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.File;
import java.io.FileFilter;
import java.util.Calendar;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0rQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17770rQ implements InterfaceC18020rr {
    public static final C17740rN A02 = new C17740rN();
    public final int A00;
    public final Context A01;

    public C17770rQ(Context context) {
        this.A01 = context;
        File file = new File(context.getFilesDir().getParent(), "shared_prefs");
        if (file.exists()) {
            final C12750hO c12750hO = new C12750hO("AccessToken.*com\\.(instagram\\.sso|instagram|facebook\\.sso|facebook)\\.xml");
            File[] fileArrListFiles = file.listFiles(new FileFilter() { // from class: X.0rR
                @Override // java.io.FileFilter
                public final boolean accept(File file2) {
                    C12060fs.A0P(file2, 0);
                    String name = file2.getName();
                    C12060fs.A0L(name);
                    return c12750hO.nativePattern.matcher(name).matches();
                }
            });
            if (fileArrListFiles != null) {
                for (File file2 : fileArrListFiles) {
                    C12060fs.A0O(file2);
                    String name = file2.getName();
                    C12060fs.A0L(name);
                    int iLastIndexOf = name.lastIndexOf(".", name.length() - 1);
                    if (iLastIndexOf != -1) {
                        name = name.substring(0, iLastIndexOf);
                    }
                    context.deleteSharedPreferences(name);
                }
            }
        }
        if (C19200uV.A00(new C19200uV(this.A01), "KIOSK_ENABLED", false)) {
            A2Y(null);
        }
        this.A00 = 2419200;
    }

    private final SharedPreferences A00(Account account) {
        SharedPreferences sharedPreferences = this.A01.getSharedPreferences(StringFormatUtil.formatStrLocaleSafe("AccessToken_%s_%s", account.name, account.type), 0);
        C12060fs.A0L(sharedPreferences);
        return sharedPreferences;
    }

    @Override // X.InterfaceC18020rr
    public final void A2Y(Account account) {
        File[] fileArrListFiles;
        if (account != null) {
            A00(account).edit().clear().apply();
            return;
        }
        Context context = this.A01;
        File file = new File(context.getFilesDir().getParent(), "shared_prefs");
        if (!file.exists() || (fileArrListFiles = file.listFiles(new FileFilter() { // from class: X.0rS
            @Override // java.io.FileFilter
            public final boolean accept(File file2) {
                C12060fs.A0P(file2, 0);
                String name = file2.getName();
                C12060fs.A0L(name);
                return name.startsWith("AccessToken");
            }
        })) == null) {
            return;
        }
        for (File file2 : fileArrListFiles) {
            C12060fs.A0O(file2);
            String name = file2.getName();
            C12060fs.A0L(name);
            int iLastIndexOf = name.lastIndexOf(".", name.length() - 1);
            if (iLastIndexOf != -1) {
                name = name.substring(0, iLastIndexOf);
            }
            context.deleteSharedPreferences(name);
        }
    }

    @Override // X.InterfaceC18020rr
    public final C17800rT A8a(Account account, String str) throws JSONException {
        C12060fs.A0P(str, 1);
        String string = A00(account).getString(str, null);
        if (string != null) {
            try {
                JSONObject jSONObject = new JSONObject(string);
                Calendar calendar = Calendar.getInstance();
                C12060fs.A0L(calendar);
                String string2 = jSONObject.getString("token");
                Calendar calendar2 = Calendar.getInstance();
                calendar2.setTimeInMillis(jSONObject.getLong("expiration"));
                C12060fs.A0O(string2);
                C17800rT c17800rT = new C17800rT(string2, calendar2, calendar2.before(calendar));
                if (c17800rT.A02) {
                    SharedPreferences.Editor editorEdit = A00(account).edit();
                    editorEdit.remove(str);
                    editorEdit.apply();
                }
                return c17800rT;
            } catch (JSONException e) {
                C18D.A03("AccessTokenCache", "Failed to read token from cache", e);
            }
        }
        return null;
    }

    @Override // X.InterfaceC18020rr
    public final void ALZ(Account account, String str, String str2) throws JSONException {
        C12060fs.A0P(str, 1);
        String str3 = account.type;
        C12060fs.A0K(str3);
        if ("com.facebook.sso".equals(str3) || "com.instagram.sso".equals(str3)) {
            return;
        }
        try {
            Calendar calendar = Calendar.getInstance();
            C12060fs.A0L(calendar);
            calendar.add(13, this.A00);
            SharedPreferences.Editor editorEdit = A00(account).edit();
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("token", str2);
            jSONObject.put("expiration", calendar.getTimeInMillis());
            editorEdit.putString(str, jSONObject.toString());
            editorEdit.apply();
        } catch (JSONException e) {
            C18D.A03("AccessTokenCache", "Failed to write token to cache", e);
        }
    }
}
