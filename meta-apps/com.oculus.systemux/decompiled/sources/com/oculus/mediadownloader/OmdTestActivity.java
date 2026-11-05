package com.oculus.mediadownloader;

import android.app.Activity;
import android.app.LoaderManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.CursorLoader;
import android.content.Intent;
import android.content.Loader;
import android.database.ContentObserver;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.CheckBox;
import android.widget.CompoundButton;
import android.widget.CursorAdapter;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import androidx.annotation.MainThread;
import com.oculus.mediadownloader.Schema;
import java.text.NumberFormat;

/* loaded from: classes.dex */
public class OmdTestActivity extends Activity {
    private static final int DELETE_BUTTON_ID = 101;
    private static final int PLAY_BUTTON_ID = 100;
    private static final String TAG = "OmdTestActivity";
    private Cursor downloadCursor;
    private CheckBox isActive;
    private ListView listView;
    private OmdResolver resolver;

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        LinearLayout linearLayout = new LinearLayout(this);
        linearLayout.setOrientation(1);
        setContentView(linearLayout);
        TextView textView = new TextView(this);
        textView.setGravity(1);
        textView.setText(getApplicationContext().getPackageName() + "/" + OmdTestActivity.class.getCanonicalName());
        textView.setTextColor(-1);
        textView.setBackgroundColor(-12303292);
        textView.setTypeface(null, 1);
        linearLayout.addView(textView);
        LinearLayout linearLayout2 = new LinearLayout(this);
        linearLayout2.setOrientation(0);
        linearLayout.addView(linearLayout2);
        this.isActive = new CheckBox(this);
        this.isActive.setHint(Schema.Setting.IS_ACTIVE.toString());
        this.isActive.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.mediadownloader.OmdTestActivity.1
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                OmdTestActivity.this.resolver.setSetting(Schema.Setting.IS_ACTIVE, Boolean.toString(z));
            }
        });
        linearLayout2.addView(this.isActive);
        this.listView = new ListView(this);
        linearLayout.addView(this.listView);
        this.resolver = new OmdResolver(getContentResolver());
        this.downloadCursor = this.resolver.queryDownloadCursor(null);
        DownloadCursorAdapter downloadCursorAdapter = new DownloadCursorAdapter(this.downloadCursor);
        this.listView.setAdapter((ListAdapter) downloadCursorAdapter);
        getLoaderManager().initLoader(0, null, downloadCursorAdapter);
        this.resolver.registerSettingsObserver(new SettingsObserver());
        this.isActive.setChecked(Boolean.toString(true).equals(this.resolver.getSetting(Schema.Setting.IS_ACTIVE)));
    }

    private class DownloadCursorAdapter extends CursorAdapter implements LoaderManager.LoaderCallbacks<Cursor> {
        public DownloadCursorAdapter(Cursor cursor) {
            super(OmdTestActivity.this, cursor, 2);
        }

        @Override // android.widget.CursorAdapter
        public View newView(Context context, Cursor cursor, ViewGroup viewGroup) {
            LinearLayout linearLayout = new LinearLayout(context);
            linearLayout.setClickable(true);
            linearLayout.setPadding(20, 1, 20, 1);
            LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, -2);
            layoutParams.weight = 0.0f;
            Button button = new Button(context);
            button.setId(100);
            button.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            button.setText(">");
            button.setMinHeight(0);
            linearLayout.addView(button);
            TextView textView = new TextView(context);
            textView.setId(Schema.Column.DOWNLOAD_ID.ordinal());
            textView.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            textView.setPadding(0, 0, 10, 0);
            textView.setTypeface(null, 1);
            linearLayout.addView(textView);
            layoutParams.weight = 1.0f;
            TextView textView2 = new TextView(context);
            textView2.setId(Schema.Column.URL.ordinal());
            textView2.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            textView2.setPadding(0, 0, 10, 0);
            textView2.setSingleLine();
            textView2.setTypeface(null, 0);
            linearLayout.addView(textView2);
            layoutParams.weight = 0.0f;
            TextView textView3 = new TextView(context);
            textView3.setId(Schema.Column.STATUS.ordinal());
            textView3.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            textView3.setPadding(10, 0, 10, 0);
            textView3.setTypeface(null, 2);
            linearLayout.addView(textView3);
            TextView textView4 = new TextView(context);
            textView4.setGravity(5);
            textView4.setId(Schema.Column.MEDIA0_DOWNLOADED_BYTES.ordinal());
            textView4.setTypeface(null, 1);
            textView4.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            linearLayout.addView(textView4);
            TextView textView5 = new TextView(context);
            textView5.setId(Schema.Column.MEDIA0_SIZE_BYTES.ordinal());
            textView5.setTypeface(null, 1);
            linearLayout.addView(textView5);
            Button button2 = new Button(context);
            button2.setId(101);
            button2.setLayoutParams(new LinearLayout.LayoutParams(layoutParams));
            button2.setMinHeight(1);
            button2.setText("X");
            linearLayout.addView(button2);
            for (int i = 0; i < linearLayout.getChildCount(); i++) {
                ((TextView) linearLayout.getChildAt(i)).setTextColor(-16777216);
            }
            return linearLayout;
        }

        @Override // android.widget.CursorAdapter
        public void bindView(View view, Context context, Cursor cursor) {
            ((TextView) view.findViewById(Schema.Column.DOWNLOAD_ID.ordinal())).setText("ID:" + cursor.getString(Schema.Column.DOWNLOAD_ID.ordinal()));
            TextView textView = (TextView) view.findViewById(Schema.Column.URL.ordinal());
            textView.setText(cursor.getString(Schema.Column.URL.ordinal()));
            TextView textView2 = (TextView) view.findViewById(Schema.Column.STATUS.ordinal());
            textView2.setText(cursor.getString(Schema.Column.STATUS.ordinal()));
            ((TextView) view.findViewById(Schema.Column.MEDIA0_DOWNLOADED_BYTES.ordinal())).setText(NumberFormat.getNumberInstance().format(cursor.getLong(Schema.Column.MEDIA0_DOWNLOADED_BYTES.ordinal()) + cursor.getLong(Schema.Column.MEDIA1_DOWNLOADED_BYTES.ordinal())) + "/");
            ((TextView) view.findViewById(Schema.Column.MEDIA0_SIZE_BYTES.ordinal())).setText(NumberFormat.getNumberInstance().format(cursor.getLong(Schema.Column.MEDIA0_SIZE_BYTES.ordinal()) + cursor.getLong(Schema.Column.MEDIA1_SIZE_BYTES.ordinal())) + "B");
            final String string = cursor.getString(Schema.Column.DOWNLOAD_ID.ordinal());
            final Intent component = new Intent("com.google.android.exoplayer.demo.action.VIEW").setComponent(new ComponentName("com.google.android.exoplayer2.demo", "com.google.android.exoplayer2.demo.PlayerActivity"));
            if (textView.getText().equals("")) {
                component.setData(Schema.getFileUri(string, Schema.FileElement.DASH_MANIFEST));
            } else {
                component.setData(Schema.getFileUri(string, Schema.FileElement.MEDIA0));
            }
            Button button = (Button) view.findViewById(100);
            if (textView2.getText().equals(Schema.Status.COMPLETE.toString())) {
                button.setEnabled(true);
                button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.mediadownloader.OmdTestActivity.DownloadCursorAdapter.1
                    @Override // android.view.View.OnClickListener
                    public void onClick(View view2) {
                        Log.i(OmdTestActivity.TAG, "play.onClick " + string);
                        OmdTestActivity.this.startActivity(component);
                    }
                });
            } else {
                button.setEnabled(false);
            }
            ((Button) view.findViewById(101)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.mediadownloader.OmdTestActivity.DownloadCursorAdapter.2
                @Override // android.view.View.OnClickListener
                public void onClick(View view2) {
                    Log.i(OmdTestActivity.TAG, "delete.onClick " + string);
                    OmdTestActivity.this.resolver.deleteDownload(string);
                }
            });
        }

        @Override // android.widget.CursorAdapter, android.widget.Adapter
        public View getView(int i, View view, ViewGroup viewGroup) {
            View view2 = super.getView(i, view, viewGroup);
            view2.setBackgroundColor(i % 2 == 0 ? -3355444 : -1);
            return view2;
        }

        @Override // android.app.LoaderManager.LoaderCallbacks
        public Loader<Cursor> onCreateLoader(int i, Bundle bundle) {
            return new CursorLoader(OmdTestActivity.this, Schema.getDownloadUri(), null, null, null, null);
        }

        @Override // android.app.LoaderManager.LoaderCallbacks
        public void onLoadFinished(Loader<Cursor> loader, Cursor cursor) {
            swapCursor(cursor);
        }

        @Override // android.app.LoaderManager.LoaderCallbacks
        public void onLoaderReset(Loader<Cursor> loader) {
            swapCursor(null);
        }
    }

    private class SettingsObserver extends ContentObserver {
        @MainThread
        public SettingsObserver() {
            super(new Handler());
        }

        @Override // android.database.ContentObserver
        public void onChange(boolean z, Uri uri) {
            if (z || uri == null) {
                return;
            }
            if (Schema.Setting.IS_ACTIVE.toString().equals(uri.getLastPathSegment())) {
                OmdTestActivity.this.isActive.setChecked(Boolean.toString(true).equals(OmdTestActivity.this.resolver.getSetting(Schema.Setting.IS_ACTIVE)));
            }
        }
    }
}
