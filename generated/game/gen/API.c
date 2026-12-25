/* com/newgrounds/API.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */
static As3DynSite _dx68; /* a dynamic access's site */
static As3DynSite _dx69; /* a dynamic access's site */
static As3DynSite _dx70; /* a dynamic access's site */
static As3DynSite _dx71; /* a dynamic access's site */
static As3DynSite _dx72; /* a dynamic access's site */
static As3DynSite _dx73; /* a dynamic access's site */
static As3DynSite _dx74; /* a dynamic access's site */
static As3DynSite _dx75; /* a dynamic access's site */
static As3DynSite _dx76; /* a dynamic access's site */
static As3DynSite _dx77; /* a dynamic access's site */
static As3DynSite _dx78; /* a dynamic access's site */
static As3DynSite _dx79; /* a dynamic access's site */
static As3DynSite _dx80; /* a dynamic access's site */
static As3DynSite _dx81; /* a dynamic access's site */
static As3DynSite _dx82; /* a dynamic access's site */
static As3DynSite _dx83; /* a dynamic access's site */
static As3DynSite _dx84; /* a dynamic access's site */
static As3DynSite _dx85; /* a dynamic access's site */
static As3DynSite _dx86; /* a dynamic access's site */
static As3DynSite _dx87; /* a dynamic access's site */
static As3DynSite _dx88; /* a dynamic access's site */
static As3DynSite _dx89; /* a dynamic access's site */
static As3DynSite _dx90; /* a dynamic access's site */
static As3DynSite _dx91; /* a dynamic access's site */

Bridge *API__bridge;
const char *API__movieName;
const char *API__movieVersion;
DisplayObject *API__root;
bool API__newVersion;
Date *API__serverTime;
const char *API__adFeedURL;
const char *API__imageFilePath;
const char *API__saveFilePath;
uint32_t API__requestedSaveFileId;
uint32_t API__requestedSaveGroupId;
const char *API_RELEASE_MODE = "releaseMode";
const char *API_DEBUG_MODE_LOGGED_IN = "debugModeLoggedIn";
const char *API_DEBUG_MODE_LOGGED_OUT = "debugModeLoggedOut";
const char *API_DEBUG_MODE_NEW_VERSION = "debugModeNewVersion";
const char *API_DEBUG_MODE_HOST_BLOCKED = "debugModeHostBlocked";
const char *API_TEST_AD_FEED_URL = "http://www.ngads.com/adtest.php";
const char *API_PASSPORT_URL = "https://www.newgrounds.com/login/remote/";
APIEventDispatcher *API__dispatcher;
APIConnection *API__connection;
const char *API__debugMode;
bool API__adsApproved = false;
Any API__medals = {.tag = ANY_T_NULL};
As3List *API__medalsArray;
Any API__scoreBoards = {.tag = ANY_T_NULL};
As3List *API__scoreBoardsArray;
Any API__saveGroups = {.tag = ANY_T_NULL};
As3List *API__saveGroupsArray;
Any API__sharedObjects = {.tag = ANY_T_NULL};
const char *API_VERSION = "3.2 AS3";

const As3Class API_class = {
	"API", NULL, (void *(*)(void))API_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds::API",
};

API *API_new(void)
{
	if (!API_inited)
		API_static_init();
	API *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &API_class;
	API_ctor(self);
	return self;
}

void API_ctor(API *self)
{
	/* super() */ (void)0;
}

bool API_get_connected(void)
{
	return APIConnection_get_connected(API__connection);
	return false;
}

bool API_get_isNetworkHost(void)
{
	return APIConnection_get_isNetworkHost(API__connection);
	return false;
}

const char *API_get_apiId(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->apiId;
	return NULL;
}

const char *API_get_debugMode(void)
{
	return API__debugMode;
	return NULL;
}

void API_set_debugMode(const char *param1)
{
	API__debugMode = param1;
}

uint32_t API_get_publisherId(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->publisherId;
	return 0;
}

const char *API_get_sessionId(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->sessionId;
	return NULL;
}

const char *API_get_hostDomain(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->hostDomain;
	return NULL;
}

const char *API_get_hostURL(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return APIConnection_get_hostURL(API__connection);
	return NULL;
}

bool API_get_isNewgrounds(void)
{
	return ((int64_t)(AS3_NN(APIConnection *, API__connection)->publisherId) == (int64_t)1);
	return false;
}

bool API_get_hasUserSession(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return APIConnection_get_hasUserSession(API__connection);
	return false;
}

const char *API_get_username(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->username;
	return NULL;
}

uint32_t API_get_userId(void)
{
	APIConnection_assertInitialized((APIConnection *)API__connection);
	return AS3_NN(APIConnection *, API__connection)->userId;
	return 0;
}

bool API_assertConnected(const char *param1)
{
	if (APIConnection_assertConnected((APIConnection *)API__connection)) {
		return true;
	}
	if (as3_str_truthy(param1)) {
		API_dispatchEvent(param1, any_obj(NULL), APIEvent_ERROR_NOT_CONNECTED);
	}
	return false;
	return false;
}

Date *API_get_serverTime(void)
{
	return API__serverTime;
	return NULL;
}

bool API_get_adsApproved(void)
{
	return API__adsApproved;
	return false;
}

const char *API_get_adFeedURL(void)
{
	return API__adFeedURL;
	return NULL;
}

As3List *API_get_medals(void)
{
	return API__medalsArray;
	return NULL;
}

As3List *API_get_scoreBoards(void)
{
	return API__scoreBoardsArray;
	return NULL;
}

As3List *API_get_saveGroups(void)
{
	return API__saveGroupsArray;
	return NULL;
}

void API_connect(DisplayObject *param1, const char *param2, const char *param3, const char *param4)
{
	uint32_t _loc5_ = 0;
	APIConnection *_t1;
	APIConnection *_t2;
	_loc5_ = 0;
	(APIEventDispatcher_inited ? (void)0 : APIEventDispatcher_static_init()), APIEventDispatcher_set_globalDispatcher((EventDispatcher *)API__dispatcher);
	Security_loadPolicyFile("http://apifiles.ngfiles.com/crossdomain.xml");
	if (AS3_NN(APIConnection *, API__connection)->initialized) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Connection already in progress. Please call API.disconnect() before attempting another connection.")));
		API_dispatchEvent(APIEvent_API_CONNECTED, any_bool(false), APIEvent_ERROR_NOT_CONNECTED);
		return;
	}
	param2 = API_trimWhitespace(param2);
	if (as3_str_truthy(param3)) {
		param3 = API_trimWhitespace(param3);
	}
	if (!(as3_str_truthy(param2)) || as3_streq(param2, "")) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("No apiId given. Please use the API ID from your API settings page.")));
		API_dispatchEvent(APIEvent_API_CONNECTED, any_bool(false), APIEvent_ERROR_INVALID_ARGUMENT);
		return;
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("====== Newgrounds API v", API_VERSION, " ======"))));
	AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->connectionState, APIConnection_CONNECTING);
	API__root = param1;
	API__movieVersion = param4;
	AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->apiId, param2);
	_loc5_ = AS3_UINT(as3_str_indexOf(AS3_NN(const char *, param2), ":", 0));
	if ((int64_t)_loc5_ != (int64_t)(-1)) {
		_t1 = API__connection, AS3_NN(APIConnection *, _t1)->trackerId = AS3_UINT(as3_str_num(as3_str_substring(AS3_NN(const char *, param2), 0, (Number)(_loc5_))));
	} else {
		_t2 = API__connection, AS3_NN(APIConnection *, _t2)->trackerId = AS3_UINT(as3_str_num(param2));
	}
	if (!(AS3_NN(APIConnection *, API__connection)->trackerId != 0)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Invalid API ID: ", param2))));
		API_dispatchEvent(APIEvent_API_CONNECTED, any_bool(false), APIEvent_ERROR_INVALID_ARGUMENT);
		return;
	}
	AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->encryptionKey, param3);
	AS3_NN(APIConnection *, API__connection)->initialized = true;
	if (!(DisplayObject_get_loaderInfo(API__root) != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("The root DisplayObject is currently not on the stage. Connection will be completed once it is added to stage.")));
	}
	V_EventDispatcher_addEventListener(API__root, Event_ENTER_FRAME, any_fn(NULL, (void *)API_checkRootLoaderInfo), false, 0, false);
	API_checkRootLoaderInfo(NULL);
}

void API_doConnect(Any param1)
{
	if (API_get_isNetworkHost() && !as3_streq(API__debugMode, API_RELEASE_MODE)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Live file detected, turning off debug mode.")));
		API__debugMode = API_RELEASE_MODE;
	}
	if (any_to_bool(param1) && dyn_bool_site(&_dx1, &API_class, param1, "NewgroundsAPI_SandboxID")) {
		API__bridge = Bridge_new(any_coerce_str(dyn_get_site(&_dx2, &API_class, param1, "NewgroundsAPI_SandboxID")));
		APICommand_bridge = API__bridge;
	} else {
		API__bridge = Bridge_new(MD5_hash(as3_num_str(Math_random())));
		APICommand_bridge = API__bridge;
	}
	if (as3_streq(API__debugMode, API_RELEASE_MODE)) {
		if (any_to_bool(param1)) {
			if (dyn_bool_site(&_dx3, &API_class, param1, "NewgroundsAPI_UserName")) {
				AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->username, any_coerce_str(dyn_get_site(&_dx4, &API_class, param1, "NewgroundsAPI_UserName")));
			}
			if (dyn_bool_site(&_dx5, &API_class, param1, "NewgroundsAPI_UserID")) {
				AS3_NN(APIConnection *, API__connection)->userId = AS3_UINT(any_to_num(dyn_get_site(&_dx6, &API_class, param1, "NewgroundsAPI_UserID")));
			}
			if (dyn_bool_site(&_dx7, &API_class, param1, "NewgroundsAPI_PublisherID")) {
				AS3_NN(APIConnection *, API__connection)->publisherId = AS3_UINT(any_to_num(dyn_get_site(&_dx8, &API_class, param1, "NewgroundsAPI_PublisherID")));
			}
			if (dyn_bool_site(&_dx9, &API_class, param1, "NewgroundsAPI_UserpageFormat")) {
				AS3_NN(APIConnection *, API__connection)->userpageFormat = AS3_UINT(any_to_num(dyn_get_site(&_dx10, &API_class, param1, "NewgroundsAPI_UserpageFormat")));
			}
			if (dyn_bool_site(&_dx11, &API_class, param1, "NewgroundsAPI_SessionID")) {
				AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->sessionId, any_coerce_str(dyn_get_site(&_dx12, &API_class, param1, "NewgroundsAPI_SessionID")));
			}
			if (dyn_bool_site(&_dx13, &API_class, param1, "NewgroundsAPI_SaveGroupID")) {
				API__requestedSaveGroupId = AS3_UINT(any_to_num(dyn_get_site(&_dx14, &API_class, param1, "NewgroundsAPI_SaveGroupID")));
			}
			if (dyn_bool_site(&_dx15, &API_class, param1, "NewgroundsAPI_SaveFileID")) {
				API__requestedSaveFileId = AS3_UINT(any_to_num(dyn_get_site(&_dx16, &API_class, param1, "NewgroundsAPI_SaveFileID")));
			}
		}
	} else {
		AS3_NN(APIConnection *, API__connection)->debug = true;
		if (as3_streq(API__debugMode, API_DEBUG_MODE_LOGGED_IN) || as3_streq(API__debugMode, API_DEBUG_MODE_LOGGED_OUT)) {
			AS3_NN(APIConnection *, API__connection)->publisherId = 1;
		}
		if (as3_streq(API__debugMode, API_DEBUG_MODE_LOGGED_IN)) {
			AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->sessionId, "D3bu64p1U53R");
			AS3_NN(APIConnection *, API__connection)->userId = 10;
			AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->username, "API-Debugger");
		}
	}
	APIConnection_sendSimpleCommand((APIConnection *)API__connection, "connectMovie", any_fn(NULL, (void *)API_onConnect), any_obj(Dict_of(3, "host", any_str(AS3_NN(APIConnection *, API__connection)->hostDomain), "movie_version", any_str(API__movieVersion), "publisher_id", any_num(AS3_NN(APIConnection *, API__connection)->publisherId))), any_obj(NULL));
}

void API_onConnect(APIEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	int _s1;
	Any _t2;
	const char *_t3;
	Any _t4;
	_loc2_ = APIEvent_get_data(param1);
	if (!(APIEvent_get_success(param1))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Unable to connect to the API.")));
		APIConnection_reset((APIConnection *)API__connection);
		API_dispatchEvent(APIEvent_API_CONNECTED, APIEvent_get_data(param1), APIEvent_get_error(param1));
		return;
	}
	if (!as3_streq(API_get_debugMode(), API_RELEASE_MODE)) {
		API__adFeedURL = API_TEST_AD_FEED_URL;
	} else if (dyn_bool_site(&_dx17, &API_class, _loc2_, "ad_url")) {
		API__adFeedURL = pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_dx18, &API_class, _loc2_, "ad_url")));
	}
	_t2 = dyn_get_site(&_dx19, &API_class, _loc2_, "ad_status");
	_s1 = any_strict_eq(_t2, any_num((-1))) ? 0 : any_strict_eq(_t2, any_num(0)) ? 1 : any_strict_eq(_t2, any_num(1)) ? 2 : -1;
	switch (_s1) {
	case 0:
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("Your movie is not approved to run Flash Ads.")));
		break;
	case 1:
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("Your movie is still awaiting approval to run Flash Ads.")));
		break;
	case 2:
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Your movie is approved to run Flash Ads!")));
		;
	}
	API__adsApproved = any_eq(dyn_get_site(&_dx20, &API_class, _loc2_, "ad_status"), any_num(1));
	if (as3_streq(API__debugMode, API_DEBUG_MODE_HOST_BLOCKED) || dyn_bool_site(&_dx21, &API_class, _loc2_, "deny_host")) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT(AS3_NN(APIConnection *, API__connection)->hostDomain, " does not have permission to host this movie!")), any_str("Update your API configuration to allow this host.")));
		_t3 = APIEvent_API_CONNECTED, _t4 = any_obj(Dict_of(1, "officialURL", any_str(pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_dx22, &API_class, _loc2_, "movie_url")))))), API_dispatchEvent(_t3, _t4, APIEvent_ERROR_HOST_BLOCKED);
		APIConnection_reset((APIConnection *)API__connection);
		return;
	}
	API__movieName = any_coerce_str((dyn_bool_site(&_dx23, &API_class, _loc2_, "movieName") ? dyn_get_site(&_dx24, &API_class, _loc2_, "movieName") : any_str("")));
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Connecting to the Newgrounds API Gateway..."), any_str(AS3_CAT("----- ", any_to_str(dyn_get_site(&_dx25, &API_class, _loc2_, "movie_name")), " -----"))));
	if (as3_streq(API__debugMode, API_DEBUG_MODE_NEW_VERSION)) {
		dyn_set_site(&_dx26, &API_class, _loc2_, "movie_version", any_str("Debug Mode"));
	}
	if (dyn_bool_site(&_dx27, &API_class, _loc2_, "movie_version")) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("A new version of this movie is available."), any_str(AS3_CAT("Current version:\t", API__movieVersion)), any_str(AS3_CAT("Newest version:\t", any_to_str(dyn_get_site(&_dx28, &API_class, _loc2_, "movie_version")))), any_str("Use API.loadOfficialVersion() to link to the latest version.")));
		API__newVersion = true;
	} else {
		API__newVersion = false;
	}
	API__serverTime = Date_new(any_num(((Number)(AS3_INT(any_to_num(dyn_get_site(&_dx29, &API_class, _loc2_, "time")))) * 1000)), ANY_UNDEF, 1, 0, 0, 0, 0);
	if (dyn_bool_site(&_dx30, &API_class, _loc2_, "request_portal_url")) {
		APIConnection_sendSimpleCommand((APIConnection *)API__connection, "setPortalID", any_obj(NULL), any_obj(Dict_of(1, "portal_url", any_str(APIConnection_get_hostURL(API__connection)))), any_obj(NULL));
	}
	APIConnection_sendSimpleCommand((APIConnection *)API__connection, "preloadSettings", any_fn(NULL, (void *)API_onMetadataLoaded), any_obj(Dict_of(2, "publisher_id", any_num(AS3_NN(APIConnection *, API__connection)->publisherId), "user_id", any_num(AS3_NN(APIConnection *, API__connection)->userId))), any_obj(NULL));
}

void API_onMetadataLoaded(APIEvent *param1)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	Any _loc6_ = ANY_NULL;
	Any _loc7_ = ANY_NULL;
	bool _loc8_ = false;
	bool _loc9_ = false;
	bool _loc10_ = false;
	Medal *_loc11_ = NULL;
	Any _loc12_ = ANY_NULL;
	ScoreBoard *_loc13_ = NULL;
	Any _loc14_ = ANY_NULL;
	As3List *_loc15_ = NULL;
	As3List *_loc16_ = NULL;
	SaveGroup *_loc17_ = NULL;
	Any _loc18_ = ANY_NULL;
	Any _loc19_ = ANY_NULL;
	Any _loc2_ = ANY_NULL;
	uint32_t _loc5_ = 0;
	APIConnection *_t1;
	uint32_t _t2;
	const char *_t3;
	const char *_t4;
	bool _t5;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc6_ = any_obj(NULL);
	_loc7_ = any_obj(NULL);
	_loc8_ = false;
	_loc9_ = false;
	_loc10_ = false;
	_loc11_ = NULL;
	_loc12_ = any_obj(NULL);
	_loc13_ = NULL;
	_loc14_ = any_obj(NULL);
	_loc15_ = NULL;
	_loc16_ = NULL;
	_loc17_ = NULL;
	_loc18_ = any_obj(NULL);
	_loc19_ = any_obj(NULL);
	_loc2_ = APIEvent_get_data(param1);
	if (!(APIEvent_get_success(param1))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("Unable to load movie metadata.")));
		API_disconnect();
		API_dispatchEvent(APIEvent_API_CONNECTED, any_obj(NULL), APIEvent_get_error(param1));
		return;
	}
	_loc5_ = 0;
	if (dyn_bool_site(&_dx31, &API_class, _loc2_, "medals")) {
		_loc5_ = AS3_UINT(any_to_num(dyn_get_site(&_dx33, &API_class, dyn_get_site(&_dx32, &API_class, _loc2_, "medals"), "length")));
		if (API_get_hasUserSession()) {
			_loc6_ = API_loadLocal(AS3_CAT("medals_unlocked_", API_get_username()));
		} else {
			_loc6_ = API_loadLocal("medals_unlocked");
		}
		_loc3_ = 0;
		while (_loc3_ < _loc5_) {
			_loc7_ = dyn_index_in(&API_class, dyn_get_site(&_dx34, &API_class, _loc2_, "medals"), any_num(_loc3_));
			_loc8_ = dyn_bool_site(&_dx35, &API_class, _loc7_, "medal_unlocked");
			_loc9_ = (any_to_bool(_loc6_) && any_to_bool(dyn_index_in(&API_class, _loc6_, dyn_get_site(&_dx36, &API_class, _loc7_, "medal_id"))));
			_loc10_ = (API_get_hasUserSession() ? _loc8_ : _loc9_);
			if (!as3_streq(API_get_debugMode(), API_RELEASE_MODE)) {
				_loc10_ = false;
			}
			_loc11_ = (_t1 = API__connection, _t2 = AS3_UINT(any_to_num(dyn_get_site(&_dx37, &API_class, _loc7_, "medal_id"))), _t3 = any_coerce_str(dyn_get_site(&_dx38, &API_class, _loc7_, "medal_name")), _t4 = any_coerce_str(dyn_get_site(&_dx39, &API_class, _loc7_, "medal_description")), _t5 = (AS3_INT(any_to_num(dyn_get_site(&_dx40, &API_class, _loc7_, "secret"))) != 0), Medal_new(_t1, _t2, _t3, _t4, _t5, _loc10_, AS3_UINT(any_to_num(dyn_get_site(&_dx41, &API_class, _loc7_, "medal_value"))), AS3_UINT(any_to_num(dyn_get_site(&_dx42, &API_class, _loc7_, "medal_difficulty"))), any_coerce_str(dyn_get_site(&_dx43, &API_class, _loc7_, "medal_icon"))));
			V_EventDispatcher_addEventListener(_loc11_, APIEvent_MEDAL_UNLOCKED, any_fn(NULL, (void *)API_onMedalUnlocked), false, 0, true);
			V_EventDispatcher_addEventListener(_loc11_, APIEvent_MEDAL_UNLOCK_CONFIRMED, any_fn(NULL, (void *)API_onMedalUnlockConfirmed), false, 0, true);
			dyn_index_set_in(&API_class, API__medals, any_str(Medal_get_name(_loc11_)), any_obj(_loc11_));
			List_push(AS3_NN(As3List *, API__medalsArray), any_obj(_loc11_));
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_obj(_loc11_)));
			if ((API_get_hasUserSession() && _loc9_) && !_loc8_) {
				(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Server missed the \"", Medal_get_name(_loc11_), "\" unlock. Resending..."))));
				Medal_unlock((Medal *)_loc11_);
			}
			_loc3_++;
		}
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT(as3_num_str(_loc5_), " medal", ((((int64_t)_loc5_ != (int64_t)1) ? "s" : "")), " initialized."))));
	_loc5_ = 0;
	if (dyn_bool_site(&_dx44, &API_class, _loc2_, "score_boards")) {
		_loc5_ = AS3_UINT(any_to_num(dyn_get_site(&_dx46, &API_class, dyn_get_site(&_dx45, &API_class, _loc2_, "score_boards"), "length")));
		_loc3_ = 0;
		while (_loc3_ < _loc5_) {
			_loc12_ = dyn_index_in(&API_class, dyn_get_site(&_dx47, &API_class, _loc2_, "score_boards"), any_num(_loc3_));
			_loc13_ = ScoreBoard_new(API__connection, any_coerce_str(dyn_get_site(&_dx48, &API_class, _loc12_, "name")), AS3_UINT(any_to_num(dyn_get_site(&_dx49, &API_class, _loc12_, "id"))));
			dyn_index_set_in(&API_class, API__scoreBoards, any_str(ScoreBoard_get_name(_loc13_)), any_obj(_loc13_));
			List_push(AS3_NN(As3List *, API__scoreBoardsArray), any_obj(_loc13_));
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_obj(_loc13_)));
			_loc3_++;
		}
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT(as3_num_str(_loc5_), " scoreboard", ((((int64_t)_loc5_ != (int64_t)1) ? "s" : "")), " initialized."))));
	_loc5_ = 0;
	if (dyn_bool_site(&_dx50, &API_class, _loc2_, "save_groups")) {
		_loc5_ = AS3_UINT(any_to_num(dyn_get_site(&_dx52, &API_class, dyn_get_site(&_dx51, &API_class, _loc2_, "save_groups"), "length")));
		_loc3_ = 0;
		while (_loc3_ < _loc5_) {
			_loc14_ = dyn_index_in(&API_class, dyn_get_site(&_dx53, &API_class, _loc2_, "save_groups"), any_num(_loc3_));
			_loc15_ = List_new();
			if (dyn_bool_site(&_dx54, &API_class, _loc14_, "keys")) {
				_loc4_ = 0;
				while (_loc4_ < any_to_num(dyn_get_site(&_dx56, &API_class, dyn_get_site(&_dx55, &API_class, _loc14_, "keys"), "length"))) {
					_loc18_ = dyn_index_in(&API_class, dyn_get_site(&_dx57, &API_class, _loc14_, "keys"), any_num(_loc4_));
					List_push(AS3_NN(As3List *, _loc15_), any_obj(SaveKey_new(any_coerce_str(dyn_get_site(&_dx58, &API_class, _loc18_, "name")), AS3_UINT(any_to_num(dyn_get_site(&_dx59, &API_class, _loc18_, "id"))), AS3_UINT(any_to_num(dyn_get_site(&_dx60, &API_class, _loc18_, "type"))))));
					_loc4_++;
				}
			}
			_loc16_ = List_new();
			if (dyn_bool_site(&_dx61, &API_class, _loc14_, "ratings")) {
				_loc4_ = 0;
				while (_loc4_ < any_to_num(dyn_get_site(&_dx63, &API_class, dyn_get_site(&_dx62, &API_class, _loc14_, "ratings"), "length"))) {
					_loc19_ = dyn_index_in(&API_class, dyn_get_site(&_dx64, &API_class, _loc14_, "ratings"), any_num(_loc4_));
					List_push(AS3_NN(As3List *, _loc16_), any_obj(SaveRating_new(any_coerce_str(dyn_get_site(&_dx65, &API_class, _loc19_, "name")), AS3_UINT(any_to_num(dyn_get_site(&_dx66, &API_class, _loc19_, "id"))), dyn_bool_site(&_dx67, &API_class, _loc19_, "float"), any_to_num(dyn_get_site(&_dx68, &API_class, _loc19_, "min")), any_to_num(dyn_get_site(&_dx69, &API_class, _loc19_, "max")))));
					_loc4_++;
				}
			}
			_loc17_ = SaveGroup_new(API__connection, any_coerce_str(dyn_get_site(&_dx70, &API_class, _loc14_, "group_name")), AS3_UINT(any_to_num(dyn_get_site(&_dx71, &API_class, _loc14_, "group_id"))), AS3_UINT(any_to_num(dyn_get_site(&_dx72, &API_class, _loc14_, "group_type"))), _loc15_, _loc16_);
			dyn_index_set_in(&API_class, API__saveGroups, any_str(SaveGroup_get_name(_loc17_)), any_obj(_loc17_));
			List_push(AS3_NN(As3List *, API__saveGroupsArray), any_obj(_loc17_));
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_obj(_loc17_)));
			_loc3_++;
		}
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT(as3_num_str(_loc5_), " save group", ((((int64_t)_loc5_ != (int64_t)1) ? "s" : "")), " initialized."))));
	if (dyn_bool_site(&_dx73, &API_class, _loc2_, "save_file_path")) {
		API__saveFilePath = AS3_CAT(any_to_str(dyn_get_site(&_dx74, &API_class, _loc2_, "save_file_path")), "/");
		SaveFile__saveFilePath = API__saveFilePath;
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logInternal(LIST(any_str(AS3_CAT("Save file path: ", API__saveFilePath))));
	}
	if (dyn_bool_site(&_dx75, &API_class, _loc2_, "image_file_path")) {
		API__imageFilePath = AS3_CAT(any_to_str(dyn_get_site(&_dx76, &API_class, _loc2_, "image_file_path")), "/");
		SaveFile__imageFilePath = API__imageFilePath;
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logInternal(LIST(any_str(AS3_CAT("Image file path: ", API__imageFilePath))));
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Connection complete!")));
	AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->connectionState, APIConnection_CONNECTED);
	API_dispatchEvent(APIEvent_API_CONNECTED, any_obj(Dict_of(2, "movieName", any_str(API__movieName), "newVersion", any_bool(API__newVersion))), NULL);
	if ((API__requestedSaveFileId != 0) && (API__requestedSaveGroupId != 0)) {
		API_addEventListener(APIEvent_FILE_LOADED, any_fn(NULL, (void *)API_onRequestedFileLoaded), 0, true);
		API_loadSaveFile(API__requestedSaveFileId, false);
	}
}

void API_disconnect(void)
{
	Medal *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc1_ = NULL;
	if (!(APIConnection_get_connected(API__connection))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("The Newgrounds API is already disconnected.")));
		return;
	}
	APIConnection_reset((APIConnection *)API__connection);
	for (_l1 = any_values(API__medals), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(Medal *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Medal_class);
		V_EventDispatcher_removeEventListener(_loc1_, APIEvent_MEDAL_UNLOCKED, any_fn(NULL, (void *)API_onMedalUnlocked), false);
		V_EventDispatcher_removeEventListener(_loc1_, APIEvent_MEDAL_UNLOCK_CONFIRMED, any_fn(NULL, (void *)API_onMedalUnlockConfirmed), false);
	}
	API__newVersion = false;
	API__medals = any_obj(Dict_new());
	API__medalsArray = List_new();
	API__scoreBoards = any_obj(Dict_new());
	API__scoreBoardsArray = List_new();
	API__saveGroups = any_obj(Dict_new());
	API__saveGroupsArray = List_new();
	API__sharedObjects = any_obj(Dict_new());
	API__imageFilePath = NULL;
	API__saveFilePath = NULL;
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Disconnected from the Newgrounds API.")));
}

void API_loadNewgrounds(void)
{
	APIConnection_loadInBrowser((APIConnection *)API__connection, "loadNewgrounds", true, any_obj(NULL));
}

void API_loadOfficialVersion(void)
{
	if (APIConnection_assertInitialized((APIConnection *)API__connection)) {
		APIConnection_loadInBrowser((APIConnection *)API__connection, "loadOfficialVersion", false, any_obj(NULL));
	}
}

void API_promptSignIn(void)
{
	URLRequest *_t1;
	if (APIConnection_assertInitialized((APIConnection *)API__connection)) {
		_t1 = URLRequest_new(AS3_CAT(API_PASSPORT_URL, Bridge_get_widgetId(API__bridge))), pkgfn_navigateToURL_call(_t1, "_blank");
		V_EventDispatcher_addEventListener(API__bridge, APIEvent_BRIDGE_EVENT_RECEIVED, any_fn(NULL, (void *)API_onUserSignedIn), false, 0, true);
	}
}

void API_onUserSignedIn(APIEvent *volatile param1)
{
	Any volatile _loc2_ = ANY_NULL;
	V_EventDispatcher_removeEventListener(API__bridge, APIEvent_BRIDGE_EVENT_RECEIVED, any_fn(NULL, (void *)API_onUserSignedIn), false);
	_loc2_ = APIEvent_get_data(param1);
	if (APIEvent_get_success(param1)) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if (dyn_bool_site(&_dx77, &API_class, _loc2_, "NewgroundsAPI_UserName")) {
					AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->username, any_coerce_str(dyn_get_site(&_dx78, &API_class, _loc2_, "NewgroundsAPI_UserName")));
				}
				if (dyn_bool_site(&_dx79, &API_class, _loc2_, "NewgroundsAPI_UserID")) {
					AS3_NN(APIConnection *, API__connection)->userId = AS3_UINT(any_to_num(dyn_get_site(&_dx80, &API_class, _loc2_, "NewgroundsAPI_UserID")));
				}
				if (dyn_bool_site(&_dx81, &API_class, _loc2_, "NewgroundsAPI_PublisherID")) {
					AS3_NN(APIConnection *, API__connection)->publisherId = AS3_UINT(any_to_num(dyn_get_site(&_dx82, &API_class, _loc2_, "NewgroundsAPI_PublisherID")));
				}
				if (dyn_bool_site(&_dx83, &API_class, _loc2_, "NewgroundsAPI_SessionID")) {
					AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, API__connection), AS3_NN(APIConnection *, API__connection)->sessionId, any_coerce_str(dyn_get_site(&_dx84, &API_class, _loc2_, "NewgroundsAPI_SessionID")));
				}
				APIConnection_sendSimpleCommand((APIConnection *)API__connection, "preloadSettings", any_fn(NULL, (void *)API_onMetadataLoaded), any_obj(Dict_of(2, "publisher_id", any_num(AS3_NN(APIConnection *, API__connection)->publisherId), "user_id", any_num(AS3_NN(APIConnection *, API__connection)->userId))), any_obj(NULL));
				as3_try_leave();
			}
			else if (true) {
				Any error = _try1.error;
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("User ", AS3_NN(APIConnection *, API__connection)->username, " signed in."))));
	}
	API_dispatchEvent(APIEvent_USER_SIGNED_IN, any_obj(NULL), (APIEvent_get_success(param1) ? NULL : APIEvent_ERROR_SIGN_IN_FAILED));
}

void API_loadMySite(void)
{
	if (APIConnection_assertInitialized((APIConnection *)API__connection)) {
		APIConnection_loadInBrowser((APIConnection *)API__connection, "loadMySite", true, any_obj(NULL));
	}
}

void API_loadCustomLink(const char *param1)
{
	if (APIConnection_assertInitialized((APIConnection *)API__connection)) {
		APIConnection_loadInBrowser((APIConnection *)API__connection, "loadCustomLink", true, any_obj(Dict_of(1, "link", any_str(param1))));
	}
}

Medal *API_getMedal(const char *param1)
{
	return AS3_ANY_TO(Medal *, dyn_index_in(&API_class, API__medals, any_str(param1)), &Medal_class);
	return NULL;
}

void API_unlockMedal(const char *param1)
{
	Medal *_loc2_ = NULL;
	if (!(API_assertConnected(NULL))) {
		return;
	}
	_loc2_ = AS3_ANY_TO(Medal *, dyn_index_in(&API_class, API__medals, any_str(param1)), &Medal_class);
	if (!(_loc2_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No medal named \"", param1, "\" was found."))));
		return;
	}
	Medal_unlock((Medal *)_loc2_);
}

void API_onMedalUnlocked(APIEvent *param1)
{
	Medal *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	Any _t1;
	uint32_t _t2;
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	if (APIEvent_get_success(param1)) {
		_loc2_ = ((Medal *)any_cast(APIEvent_get_data(param1), &Medal_class));
		if (API_get_hasUserSession()) {
			_loc3_ = API_loadLocal(AS3_CAT("medals_unlocked_", API_get_username()));
			if (!(any_to_bool(_loc3_))) {
				_loc3_ = any_obj(Dict_new());
			}
			dyn_index_set_in(&API_class, _loc3_, any_num(Medal_get_id(_loc2_)), any_bool(true));
			API_saveLocal(AS3_CAT("medals_unlocked_", API_get_username()), _loc3_);
		} else {
			_loc3_ = API_loadLocal("medals_unlocked");
			if (!(any_to_bool(_loc3_))) {
				_loc3_ = any_obj(Dict_new());
			}
			_t1 = _loc3_, _t2 = Medal_get_id(((Medal *)any_cast(APIEvent_get_data(param1), &Medal_class))), dyn_index_set_in(&API_class, _t1, any_num(_t2), any_bool(true));
			API_saveLocal("medals_unlocked", _loc3_);
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("User is not logged in. Medal \"", Medal_get_name(_loc2_), "\" unlocked locally."))));
		}
	}
}

void API_onMedalUnlockConfirmed(APIEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	Any _t1;
	uint32_t _t2;
	_loc2_ = any_obj(NULL);
	if (API_get_hasUserSession()) {
		_loc2_ = API_loadLocal(AS3_CAT("medals_unlocked_", API_get_username()));
		if (!(any_to_bool(_loc2_))) {
			_loc2_ = any_obj(Dict_new());
		} else {
			_t1 = _loc2_, _t2 = Medal_get_id(((Medal *)any_cast(APIEvent_get_data(param1), &Medal_class))), dyn_delete(_t1, any_num(_t2));
		}
		API_saveLocal(AS3_CAT("medals_unlocked_", API_get_username()), _loc2_);
	}
}

void API_clearLocalMedals(void)
{
	Medal *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc1_ = NULL;
	for (_l1 = any_values(API__medals), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(Medal *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Medal_class);
		Medal_setUnlocked((Medal *)_loc1_, false);
	}
	if (!(API_get_hasUserSession())) {
		API_saveLocal("medals_unlocked", any_obj(Dict_new()));
	}
}

ScoreBoard *API_getScoreBoard(const char *param1)
{
	if (!(API_assertConnected(NULL))) {
		return NULL;
	}
	return AS3_ANY_TO(ScoreBoard *, dyn_index_in(&API_class, API__scoreBoards, any_str(param1)), &ScoreBoard_class);
	return NULL;
}

ScoreBoard *API_loadScores(const char *param1, const char *param2, uint32_t param3, uint32_t param4, const char *param5)
{
	ScoreBoard *_loc6_ = NULL;
	if (!(API_assertConnected(NULL))) {
		return NULL;
	}
	_loc6_ = AS3_ANY_TO(ScoreBoard *, dyn_index_in(&API_class, API__scoreBoards, any_str(param1)), &ScoreBoard_class);
	if (!(_loc6_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No scoreboard named \"", param1, "\" was found."))));
		API_dispatchEvent(APIEvent_SCORES_LOADED, any_obj(NULL), APIEvent_ERROR_INVALID_ARGUMENT);
		return NULL;
	}
	ScoreBoard_set_period(_loc6_, param2);
	ScoreBoard_set_firstResult(_loc6_, param3);
	ScoreBoard_set_numResults(_loc6_, param4);
	ScoreBoard_set_tag(_loc6_, param5);
	ScoreBoard_loadScores((ScoreBoard *)_loc6_);
	return _loc6_;
	return NULL;
}

void API_postScore(const char *param1, Number param2, const char *param3)
{
	ScoreBoard *_loc4_ = NULL;
	if (!(API_assertConnected(NULL))) {
		return;
	}
	if (!(API_get_hasUserSession())) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("The user must be logged-in to post a score.")));
		API_dispatchEvent(APIEvent_SCORE_POSTED, any_obj(NULL), APIEvent_ERROR_NOT_LOGGED_IN);
		return;
	}
	_loc4_ = AS3_ANY_TO(ScoreBoard *, dyn_index_in(&API_class, API__scoreBoards, any_str(param1)), &ScoreBoard_class);
	if (!(_loc4_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No scoreboard named \"", param1, "\" was found."))));
		API_dispatchEvent(APIEvent_SCORE_POSTED, any_obj(NULL), APIEvent_ERROR_INVALID_ARGUMENT);
		return;
	}
	ScoreBoard_postScore((ScoreBoard *)_loc4_, param2, param3);
}

SaveGroup *API_getSaveGroup(const char *param1)
{
	if (!(API_assertConnected(NULL))) {
		return NULL;
	}
	return AS3_ANY_TO(SaveGroup *, dyn_index_in(&API_class, API__saveGroups, any_str(param1)), &SaveGroup_class);
	return NULL;
}

SaveGroup *API_getSaveGroupById(uint32_t param1)
{
	SaveGroup *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = any_values(API__saveGroups), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(SaveGroup *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SaveGroup_class);
		if (SaveGroup_get_id(_loc2_) == param1) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

SaveFile *API_createSaveFile(const char *param1)
{
	SaveGroup *_loc2_ = NULL;
	if (!(API_assertConnected(NULL))) {
		return NULL;
	}
	_loc2_ = API_getSaveGroup(param1);
	if (!(_loc2_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("The save group \"", param1, "\" was not found."))));
		return NULL;
	}
	return SaveFile_new(_loc2_);
	return NULL;
}

void API_loadSaveFile(uint32_t param1, bool param2)
{
	APIConnection_sendSimpleCommand((APIConnection *)API__connection, "loadSaveFile", any_fn(NULL, (void *)API_onFileLoaded), any_obj(Dict_of(2, "save_id", any_num(param1), "get_contents", any_bool(param2))), any_obj(NULL));
}

void API_onFileLoaded(APIEvent *param1)
{
	SaveFile *_loc2_ = NULL;
	SaveGroup *_t1;
	_loc2_ = NULL;
	if (APIEvent_get_success(param1)) {
		_loc2_ = (_t1 = API_getSaveGroupById(AS3_UINT(any_to_num(dyn_get_site(&_dx85, &API_class, APIEvent_get_data(param1), "group_id")))), ((SaveFile_inited ? (void)0 : SaveFile_static_init()), SaveFile_fromObject(_t1, dyn_get_site(&_dx86, &API_class, APIEvent_get_data(param1), "file"))));
		if (dyn_bool_site(&_dx87, &API_class, APIEvent_get_data(param1), "get_contents")) {
			SaveFile_load((SaveFile *)_loc2_);
		} else {
			API_dispatchEvent(APIEvent_FILE_LOADED, any_obj(_loc2_), NULL);
		}
	} else {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Unable to load file:"), any_str(APIEvent_get_error(param1))));
		API_dispatchEvent(APIEvent_FILE_LOADED, any_obj(NULL), APIEvent_get_error(param1));
	}
}

SaveQuery *API_createSaveQuery(const char *param1)
{
	SaveGroup *_loc2_ = NULL;
	if (!(API_assertConnected(NULL))) {
		return NULL;
	}
	_loc2_ = API_getSaveGroup(param1);
	if (!(_loc2_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("The save group \"", param1, "\" was not found."))));
		return NULL;
	}
	return SaveQuery_new(_loc2_);
	return NULL;
}

SaveQuery *API_createSaveQueryByDate(const char *param1, bool param2)
{
	SaveQuery *_loc3_ = NULL;
	_loc3_ = API_createSaveQuery(param1);
	if (!(_loc3_ != NULL)) {
		return NULL;
	}
	SaveQuery_sortOn((SaveQuery *)_loc3_, SaveQuery_CREATED_ON, param2);
	return _loc3_;
	return NULL;
}

SaveQuery *API_createSaveQueryByName(const char *param1, const char *param2, bool param3, bool param4)
{
	SaveQuery *_loc5_ = NULL;
	_loc5_ = API_createSaveQuery(param1);
	SaveQuery_addCondition((SaveQuery *)_loc5_, SaveQuery_FILE_NAME, (param3 ? SaveQuery_OPERATOR_EQUAL : SaveQuery_OPERATOR_CONTAINS), any_str(param2));
	return _loc5_;
	return NULL;
}

SaveQuery *API_createSaveQueryByRating(const char *param1, const char *param2, bool param3)
{
	SaveQuery *_loc4_ = NULL;
	_loc4_ = API_createSaveQuery(param1);
	SaveQuery_sortOn((SaveQuery *)_loc4_, param2, param3);
	return _loc4_;
	return NULL;
}

void API_onRequestedFileLoaded(APIEvent *param1)
{
	SaveFile *_loc2_ = NULL;
	_loc2_ = NULL;
	API_removeEventListener(APIEvent_FILE_LOADED, any_fn(NULL, (void *)API_onRequestedFileLoaded));
	if (APIEvent_get_success(param1)) {
		_loc2_ = AS3_AS(any_to_inst(APIEvent_get_data(param1)), SaveFile);
		if (_loc2_ != NULL) {
			API_dispatchEvent(APIEvent_FILE_REQUESTED, any_obj(_loc2_), NULL);
		}
	}
}

void API_addEventListener(const char *param1, Any param2, int32_t param3, bool param4)
{
	V_EventDispatcher_addEventListener(API__dispatcher, param1, param2, false, param3, param4);
}

void API_removeEventListener(const char *param1, Any param2)
{
	V_EventDispatcher_removeEventListener(API__dispatcher, param1, param2, false);
}

void API_dispatchEvent(const char *param1, Any param2, const char *param3)
{
	V_EventDispatcher_dispatchEvent(API__dispatcher, (Event *)APIEvent_new(param1, param2, param3));
}

bool API_saveLocal(const char *volatile param1, Any volatile param2)
{
	SharedObject *volatile sharedObject = NULL;
	const char *volatile sharedObjectName = NULL;
	const char *volatile saveId = NULL;
	Any volatile saveData = ANY_NULL;
	Any _t2;
	const char *_t3;
	SharedObject *_t4;
	Any _t5;
	sharedObject = NULL;
	sharedObjectName = NULL;
	saveId = param1;
	saveData = param2;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			sharedObjectName = AS3_CAT("ng_ap_secure_", as3_num_str(AS3_NN(APIConnection *, API__connection)->trackerId), "_", ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(saveId, AS3_NN(APIConnection *, API__connection)->encryptionKey)));
			if (!(any_to_bool(dyn_index_in(&API_class, API__sharedObjects, any_str(saveId))))) {
				_t2 = API__sharedObjects, _t3 = saveId, _t4 = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(sharedObjectName, NULL, false)), dyn_index_set_in(&API_class, _t2, any_str(_t3), any_obj(_t4));
			}
			sharedObject = ((SharedObject *)any_cast(dyn_index_in(&API_class, API__sharedObjects, any_str(saveId)), &SharedObject_class));
			_t5 = AS3_NN(SharedObject *, sharedObject)->data, dyn_set_site(&_dx88, &API_class, _t5, "data", any_str(API_encodeData(saveData)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Unable to save local data."), any_obj(error)));
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return true;
	return false;
}

Any API_loadLocal(const char *volatile param1)
{
	SharedObject *volatile sharedObject = NULL;
	const char *volatile sharedObjectName = NULL;
	const char *volatile saveId = NULL;
	Any _t2;
	const char *_t3;
	SharedObject *_t4;
	sharedObject = NULL;
	sharedObjectName = NULL;
	saveId = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			sharedObjectName = AS3_CAT("ng_ap_secure_", as3_num_str(AS3_NN(APIConnection *, API__connection)->trackerId), "_", ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(saveId, AS3_NN(APIConnection *, API__connection)->encryptionKey)));
			if (!(any_to_bool(dyn_index_in(&API_class, API__sharedObjects, any_str(saveId))))) {
				_t2 = API__sharedObjects, _t3 = saveId, _t4 = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(sharedObjectName, NULL, false)), dyn_index_set_in(&API_class, _t2, any_str(_t3), any_obj(_t4));
			}
			sharedObject = ((SharedObject *)any_cast(dyn_index_in(&API_class, API__sharedObjects, any_str(saveId)), &SharedObject_class));
			if (((sharedObject != NULL) && any_to_bool(AS3_NN(SharedObject *, sharedObject)->data)) && dyn_bool_site(&_dx89, &API_class, AS3_NN(SharedObject *, sharedObject)->data, "data")) {
				{ Any _ret = API_decodeData(any_coerce_str(dyn_get_site(&_dx90, &API_class, AS3_NN(SharedObject *, sharedObject)->data, "data")));
				as3_try_leave();
				return _ret; }
			}
			{ Any _ret = any_obj(NULL);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Unable to load local data."), any_obj(error)));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void API_logCustomEvent(const char *param1)
{
	if (API_assertConnected(NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Logged event: ", param1))));
		APIConnection_sendSimpleCommand((APIConnection *)API__connection, "logCustomEvent", any_obj(NULL), any_obj(Dict_of(1, "event", any_str(param1))), any_obj(NULL));
	}
}

const char *API_encodeData(Any param1)
{
	const char *_t1;
	if (!(APIConnection_assertInitialized((APIConnection *)API__connection))) {
		return NULL;
	}
	return (_t1 = com_newgrounds_encoders_json_JSON_encode(param1), ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(_t1, AS3_NN(APIConnection *, API__connection)->encryptionKey)));
	return NULL;
}

Any API_decodeData(const char *volatile param1)
{
	Any _t2;
	if (!(APIConnection_assertInitialized((APIConnection *)API__connection))) {
		return any_obj(NULL);
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ Any _ret = ((_t2 = com_newgrounds_encoders_json_JSON_decode(((RC4_inited ? (void)0 : RC4_static_init()), RC4_decrypt(param1, AS3_NN(APIConnection *, API__connection)->encryptionKey)))), any_is_null(_t2) ? ANY_NULL : _t2);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void API_stopPendingCommands(void)
{
	(APICommand_inited ? (void)0 : APICommand_static_init()), APICommand_stopPendingCommands();
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Pending commands stopped.")));
}

const char *API_trimWhitespace(const char *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	if (!(as3_str_truthy(param1))) {
		return NULL;
	}
	_loc2_ = 0;
	while (as3_streq(as3_str_charAt(AS3_NN(const char *, param1), _loc2_), " ")) {
		_loc2_++;
	}
	_loc3_ = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 1));
	while (as3_streq(as3_str_charAt(AS3_NN(const char *, param1), _loc3_), " ") && (_loc3_ >= 0)) {
		_loc3_--;
	}
	return as3_str_slice(AS3_NN(const char *, param1), _loc2_, (_loc3_ + 1));
	return NULL;
}

void API_checkRootLoaderInfo(Event *volatile param1)
{
	Event *volatile event = NULL;
	LoaderInfo *volatile loaderInfo = NULL;
	event = param1;
	loaderInfo = DisplayObject_get_loaderInfo(API__root);
	if (loaderInfo != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				while (any_to_bool(AS3_NN(LoaderInfo *, loaderInfo)->loader)) {
					loaderInfo = ((LoaderInfo *)any_cast(dyn_get_site(&_dx91, &API_class, AS3_NN(LoaderInfo *, loaderInfo)->loader, "loaderInfo"), &LoaderInfo_class));
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)error;
				return;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		V_EventDispatcher_removeEventListener(API__root, Event_ENTER_FRAME, any_fn(NULL, (void *)API_checkRootLoaderInfo), false);
		APIConnection_set_hostURL(API__connection, AS3_NN(LoaderInfo *, loaderInfo)->url);
		API_doConnect(AS3_NN(LoaderInfo *, loaderInfo)->parameters);
	}
}

bool API_inited;
void API_static_init(void)
{
	if (API_inited)
		return;
	API_inited = true;
	API__dispatcher = APIEventDispatcher_new();
	API__connection = APIConnection_new();
	API__debugMode = API_DEBUG_MODE_LOGGED_IN;
	API__medals = any_obj(Dict_new());
	API__medalsArray = List_new();
	API__scoreBoards = any_obj(Dict_new());
	API__scoreBoardsArray = List_new();
	API__saveGroups = any_obj(Dict_new());
	API__saveGroupsArray = List_new();
	API__sharedObjects = any_obj(Dict_new());
}
