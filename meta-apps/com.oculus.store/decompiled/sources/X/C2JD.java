package X;

import android.content.Context;
import android.content.res.XmlResourceParser;
import android.util.Xml;
import android.view.InflateException;
import android.view.Menu;
import android.view.MenuInflater;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.2JD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JD extends MenuInflater {
    public Context A00;
    public final Object[] A01;
    public final Object[] A02;

    public C2JD(Context context) {
        super(context);
        this.A00 = context;
        Object[] objArr = {context};
        this.A02 = objArr;
        this.A01 = objArr;
    }

    @Override // android.view.MenuInflater
    public final void inflate(int i, Menu menu) {
        if (!(menu instanceof C2RU)) {
            super.inflate(i, menu);
            return;
        }
        XmlResourceParser layout = null;
        try {
            try {
                layout = this.A00.getResources().getLayout(i);
                Xml.asAttributeSet(layout);
            } catch (IOException e) {
                throw new InflateException("Error inflating menu XML", e);
            } catch (XmlPullParserException e2) {
            }
        } finally {
            if (layout != null) {
                layout.close();
            }
        }
    }
}
