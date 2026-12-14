package androidx.core.app;

import X.AnonymousClass000;
import android.app.Activity;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Log;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class TaskStackBuilder implements Iterable {
    public static final String TAG = "TaskStackBuilder";
    public final ArrayList mIntents = AnonymousClass000.A0v();
    public final Context mSourceContext;

    public interface SupportParentable {
        Intent getSupportParentActivityIntent();
    }

    public PendingIntent getPendingIntent(int i, int i2) {
        return getPendingIntent(i, i2, null);
    }

    public static TaskStackBuilder create(Context context) {
        return new TaskStackBuilder(context);
    }

    public static TaskStackBuilder from(Context context) {
        return new TaskStackBuilder(context);
    }

    public TaskStackBuilder addNextIntent(Intent intent) {
        this.mIntents.add(intent);
        return this;
    }

    public TaskStackBuilder addParentStack(ComponentName componentName) {
        int size = this.mIntents.size();
        try {
            Intent parentActivityIntent = NavUtils.getParentActivityIntent(this.mSourceContext, componentName);
            while (parentActivityIntent != null) {
                this.mIntents.add(size, parentActivityIntent);
                parentActivityIntent = NavUtils.getParentActivityIntent(this.mSourceContext, parentActivityIntent.getComponent());
            }
            return this;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Bad ComponentName while traversing activity parent metadata");
            throw new IllegalArgumentException(e);
        }
    }

    public Intent editIntentAt(int i) {
        return (Intent) this.mIntents.get(i);
    }

    public int getIntentCount() {
        return this.mIntents.size();
    }

    public Intent[] getIntents() {
        ArrayList arrayList = this.mIntents;
        int size = arrayList.size();
        Intent[] intentArr = new Intent[size];
        if (size != 0) {
            intentArr[0] = new Intent((Intent) arrayList.get(0)).addFlags(268484608);
            for (int i = 1; i < size; i++) {
                intentArr[i] = new Intent((Intent) this.mIntents.get(i));
            }
        }
        return intentArr;
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return this.mIntents.iterator();
    }

    public void startActivities(Bundle bundle) {
        ArrayList arrayList = this.mIntents;
        if (arrayList.isEmpty()) {
            throw AnonymousClass000.A0Z("No intents added to TaskStackBuilder; cannot startActivities");
        }
        Intent[] intentArr = (Intent[]) arrayList.toArray(new Intent[arrayList.size()]);
        intentArr[0] = new Intent(intentArr[0]).addFlags(268484608);
        this.mSourceContext.startActivities(intentArr, bundle);
    }

    public TaskStackBuilder(Context context) {
        this.mSourceContext = context;
    }

    public TaskStackBuilder addNextIntentWithParentStack(Intent intent) {
        ComponentName component = intent.getComponent();
        if (component != null || (component = intent.resolveActivity(this.mSourceContext.getPackageManager())) != null) {
            addParentStack(component);
        }
        addNextIntent(intent);
        return this;
    }

    public Intent getIntent(int i) {
        return editIntentAt(i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public TaskStackBuilder addParentStack(Activity activity) {
        Intent parentActivityIntent;
        if (((activity instanceof SupportParentable) && (parentActivityIntent = ((SupportParentable) activity).getSupportParentActivityIntent()) != null) || (parentActivityIntent = NavUtils.getParentActivityIntent(activity)) != null) {
            ComponentName component = parentActivityIntent.getComponent();
            if (component == null) {
                component = parentActivityIntent.resolveActivity(this.mSourceContext.getPackageManager());
            }
            addParentStack(component);
            addNextIntent(parentActivityIntent);
        }
        return this;
    }

    public PendingIntent getPendingIntent(int i, int i2, Bundle bundle) {
        ArrayList arrayList = this.mIntents;
        if (!arrayList.isEmpty()) {
            Intent[] intentArr = (Intent[]) arrayList.toArray(new Intent[arrayList.size()]);
            intentArr[0] = new Intent(intentArr[0]).addFlags(268484608);
            return PendingIntent.getActivities(this.mSourceContext, i, intentArr, i2, bundle);
        }
        throw AnonymousClass000.A0Z("No intents added to TaskStackBuilder; cannot getPendingIntent");
    }

    public void startActivities() {
        startActivities(null);
    }

    public TaskStackBuilder addParentStack(Class cls) {
        addParentStack(new ComponentName(this.mSourceContext, (Class<?>) cls));
        return this;
    }
}
